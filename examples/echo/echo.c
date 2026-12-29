#include "lambari/efi.h"

EFI_STATUS EFIAPI efi_main(EFI_HANDLE ImageHandle, EFI_SYSTEM_TABLE *SystemTable)
{
	EFI_INPUT_KEY key;
	CHAR16 buf[2];
	buf[0] = 0; 
	
	/* I had to do this way because when you use `buf[2] = {0}`,
	 * LLVM makes it into a memset instruction. */

	for (;;)
	{
		if (SystemTable->ConIn->ReadKeyStroke(SystemTable->ConIn, &key) != EFI_SUCCESS)
			continue; /* Key not pressed, continue */
		
		buf[0] = key.UnicodeChar;
		SystemTable->ConOut->OutputString(SystemTable->ConOut, buf);

		if (key.UnicodeChar == u'\r') /* Equals enter */
			SystemTable->ConOut->OutputString(SystemTable->ConOut, u"\n");
	}
}
