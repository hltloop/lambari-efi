#include <lambari/efi.h>

EFI_STATUS EFIAPI efi_main(EFI_HANDLE image, EFI_SYSTEM_TABLE *efi_table)
{
	efi_table->ConOut->OutputString(efi_table->ConOut, u"Hello from lambari!\r\n");
	for (;;);
}
