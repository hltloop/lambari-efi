#ifndef LAMBARI_PROTOCOL_FILE_H
#define LAMBARI_PROTOCOL_FILE_H

#include <lambari/types.h>

/* EFI_FILE_PROTOCOL */

#define EFI_FILE_MODE_READ 0x0000000000000001ULL

typedef struct EFI_FILE_PROTOCOL EFI_FILE_PROTOCOL;
typedef EFI_STATUS (EFIAPI *EFI_FILE_OPEN) (EFI_FILE_PROTOCOL *This, EFI_FILE_PROTOCOL **NewHandle, CHAR16 *FileName, UINT64 OpenMode, UINT64 Attributes);

typedef void *EFI_FILE_DELETE;
typedef void *EFI_FILE_WRITE;
typedef void *EFI_FILE_GET_POSITION;
typedef void *EFI_FILE_SET_POSITION;
typedef void *EFI_FILE_SET_INFO;
typedef void *EFI_FILE_FLUSH;
typedef void *EFI_FILE_OPEN_EX;
typedef void *EFI_FILE_READ_EX;
typedef void *EFI_FILE_WRITE_EX;
typedef void *EFI_FILE_FLUSH_EX;

/* WIP */

typedef void *EFI_FILE_CLOSE;
typedef void *EFI_FILE_READ;
typedef void *EFI_FILE_GET_INFO;

struct EFI_FILE_PROTOCOL {
	UINT64 Revision;
	EFI_FILE_OPEN Open;
	EFI_FILE_CLOSE Close;
	EFI_FILE_DELETE Delete;
	EFI_FILE_READ Read;
	EFI_FILE_WRITE Write;
	EFI_FILE_GET_POSITION GetPosition;
	EFI_FILE_SET_POSITION SetPosition;
	EFI_FILE_GET_INFO GetInfo;
	EFI_FILE_SET_INFO SetInfo;
	EFI_FILE_FLUSH Flush;
	EFI_FILE_OPEN_EX OpenEx;
	EFI_FILE_READ_EX ReadEx;
	EFI_FILE_WRITE_EX WriteEx;
	EFI_FILE_FLUSH_EX FlushEx;
};

#endif
