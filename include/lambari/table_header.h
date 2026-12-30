#ifndef LAMBARI_TABLE_HEADER_H
#define LAMBARI_TABLE_HEADER_H

#include <lambari/types.h>

/* EFI_TABLE_HEADER */

typedef struct {
	UINT64 Signature;
	UINT32 Revision;
	UINT32 HeaderSize;
	UINT32 CRC32;
	UINT32 Reserved;
} EFI_TABLE_HEADER;

#endif
