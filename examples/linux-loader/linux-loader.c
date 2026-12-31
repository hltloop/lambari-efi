#include <lambari/efi.h>
#include <stddef.h>

EFI_SYSTEM_TABLE *st;

void print(CHAR16 *message)
{
	st->ConOut->OutputString(st->ConOut, message);
}

void check(EFI_STATUS status, CHAR16 *message)
{
	if (status != EFI_SUCCESS)
	{
		print(message);
		for (;;);
	}
}

EFI_STATUS EFIAPI efi_main(EFI_HANDLE ImageHandle, EFI_SYSTEM_TABLE *SystemTable)
{
	st = SystemTable;
	EFI_BOOT_SERVICES *bs = st->BootServices;
	
	EFI_GUID loaded_image_guid = EFI_LOADED_IMAGE_PROTOCOL_GUID;
	EFI_LOADED_IMAGE_PROTOCOL *bootloader_image;
	EFI_STATUS status = bs->HandleProtocol(ImageHandle, &loaded_image_guid, (void **)&bootloader_image);
	check(status, u"Failed to get loaded bootloader image\r\n");

	EFI_GUID file_system_guid = EFI_SIMPLE_FILE_SYSTEM_PROTOCOL_GUID;
	EFI_SIMPLE_FILE_SYSTEM_PROTOCOL *esp;
	status = bs->HandleProtocol(bootloader_image->DeviceHandle, &file_system_guid, (void **)&esp);
	check(status, u"Failed to get esp\r\n");
	
	EFI_FILE_PROTOCOL *root;
	status = esp->OpenVolume(esp, &root);
	check(status, u"Failed to get esp root\r\n");

	EFI_FILE_PROTOCOL *kernel;
	status = root->Open(root, &kernel, u"\\kernel.efi", EFI_FILE_MODE_READ, 0);
	check(status, u"Failed to open the kernel");

	UINT64 info_buffer[64];
	UINTN info_buffer_size = sizeof(info_buffer);
	EFI_GUID file_info_id = EFI_FILE_INFO_ID;
	status = kernel->GetInfo(kernel, &file_info_id, &info_buffer_size, info_buffer);
	check(status, u"Failed to get kernel info\r\n");

	EFI_FILE_INFO *kernel_info = (EFI_FILE_INFO *)info_buffer;
	UINTN kernel_size = kernel_info->FileSize;
	void *allocated_memory;
	status = bs->AllocatePool(EfiLoaderData, kernel_size, &allocated_memory);
	check(status, u"Failed to allocate memory for the kernel\r\n");

	status = kernel->Read(kernel, &kernel_size, allocated_memory);
	check(status, u"Failed to read kernel");

	EFI_HANDLE kernel_handle;
	status = bs->LoadImage(0, ImageHandle, NULL, allocated_memory, kernel_size, &kernel_handle);
	check(status, u"Failed to load kernel\r\n");

	status = bs->StartImage(kernel_handle, NULL, NULL);
	check(status, u"Failed to start kernel\r\n");

	for (;;);
}
