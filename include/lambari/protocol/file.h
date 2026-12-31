#ifndef LAMBARI_PROTOCOL_FILE_H
#define LAMBARI_PROTOCOL_FILE_H

#include <lambari/types.h>

/* EFI_FILE_PROTOCOL */

#define EFI_FILE_MODE_READ 0x0000000000000001ULL

#define EFI_FILE_INFO_ID {0x09576e92,0x6d3f,0x11d2,{0x8e,0x39,0x00,0xa0,0xc9,0x69,0x72,0x3b}}

typedef struct {
	UINT64 Size;
	UINT64 FileSize;
	UINT64 PhysicalSize;
	EFI_TIME CreateTime;
	EFI_TIME LastAccessTime;
	EFI_TIME ModificationTime;
	UINT64 Attribute;
	CHAR16 FileName [];
} EFI_FILE_INFO;

typedef struct EFI_FILE_PROTOCOL EFI_FILE_PROTOCOL;
typedef EFI_STATUS (EFIAPI *EFI_FILE_OPEN) (EFI_FILE_PROTOCOL *This, EFI_FILE_PROTOCOL **NewHandle, CHAR16 *FileName, UINT64 OpenMode, UINT64 Attributes);
typedef EFI_STATUS (EFIAPI *EFI_FILE_GET_INFO) (EFI_FILE_PROTOCOL *This, EFI_GUID *InformationType, UINTN *BufferSize, void *Buffer);
typedef EFI_STATUS (EFIAPI *EFI_FILE_CLOSE) (EFI_FILE_PROTOCOL *This);
typedef EFI_STATUS (EFIAPI *EFI_FILE_READ) (EFI_FILE_PROTOCOL *This, UINTN *BufferSize, void *Buffer);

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
