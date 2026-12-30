#ifndef LAMBARI_SYSTEM_TABLE_H
#define LAMBARI_SYSTEM_TABLE_H

#include <lambari/types.h>
#include <lambari/table_header.h>
#include <lambari/protocol/simple_text_input.h>
#include <lambari/protocol/simple_text_output.h>
#include <lambari/boot_services.h>

_Static_assert(sizeof(EFI_TABLE_HEADER) == 24, "Invalid EFI_TABLE_HEADER");

typedef struct EFI_RUNTIME_SERVICES EFI_RUNTIME_SERVICES;
typedef struct EFI_CONFIGURATION_TABLE EFI_CONFIGURATION_TABLE;

struct EFI_SYSTEM_TABLE {
	EFI_TABLE_HEADER                Hdr;
	CHAR16                          *FirmwareVendor;
	UINT32                          FirmwareRevision;
	EFI_HANDLE                      ConsoleInHandle;
	EFI_SIMPLE_TEXT_INPUT_PROTOCOL  *ConIn;
	EFI_HANDLE                      ConsoleOutHandle;
	EFI_SIMPLE_TEXT_OUTPUT_PROTOCOL *ConOut;
	EFI_HANDLE                      StandardErrorHandle;
	EFI_SIMPLE_TEXT_OUTPUT_PROTOCOL *StdErr;
	EFI_RUNTIME_SERVICES            *RuntimeServices;
	EFI_BOOT_SERVICES               *BootServices;
	UINTN                           NumberOfTableEntries;
	EFI_CONFIGURATION_TABLE         *ConfigurationTable;
};

#endif
