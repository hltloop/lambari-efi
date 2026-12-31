#include <lambari/efi.h>

EFI_STATUS EFIAPI efi_main(EFI_HANDLE ImageHandler, EFI_SYSTEM_TABLE *SystemTable)
{
	SystemTable->ConOut->OutputString(SystemTable->ConOut, u"Simple kernel message!\r\n");
	for (;;);
}
