#ifndef LAMBARI_EFI_H
#define LAMBARI_EFI_H

#include <lambari/types.h>

typedef struct {
	UINT64 Signature;
	UINT32 Revision;
	UINT32 HeaderSize;
	UINT32 CRC32;
	UINT32 Reserved;
} EFI_TABLE_HEADER;

_Static_assert(sizeof(EFI_TABLE_HEADER) == 24, "Invalid EFI_TABLE_HEADER");

#endif
