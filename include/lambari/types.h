#ifndef LAMBARI_TYPES_H
#define LAMBARI_TYPES_H

#include <stdint.h>

#define EFIAPI __attribute__((ms_abi))
#define EFI_SUCCESS 0

typedef uint8_t BOOLEAN;
_Static_assert(sizeof(BOOLEAN) == 1, "Invalid BOOLEAN");

typedef uint8_t   UINT8;
typedef uint16_t  UINT16;
typedef uint32_t  UINT32;
typedef uint64_t  UINT64;
typedef uintptr_t UINTN;

_Static_assert(sizeof(UINT8)  == 1,              "Invalid UINT8");
_Static_assert(sizeof(UINT16) == 2,              "Invalid UINT16");
_Static_assert(sizeof(UINT32) == 4,              "Invalid UINT32");
_Static_assert(sizeof(UINT64) == 8,              "Invalid UINT64");
_Static_assert(sizeof(UINTN)  == sizeof(void *), "Invalid UINTN");

typedef int8_t   INT8;
typedef int16_t  INT16;
typedef int32_t  INT32;
typedef int64_t  INT64;
typedef intptr_t INTN;

_Static_assert(sizeof(INT8)  == 1,              "Invalid INT8");
_Static_assert(sizeof(INT16) == 2,              "Invalid INT16");
_Static_assert(sizeof(INT32) == 4,              "Invalid INT32");
_Static_assert(sizeof(INT64) == 8,              "Invalid INT64");
_Static_assert(sizeof(INTN)  == sizeof(void *), "Invalid INTN");

typedef uint16_t CHAR16;

_Static_assert(sizeof(CHAR16) == 2, "Invalid CHAR16");

typedef UINTN EFI_STATUS;

typedef void *EFI_HANDLE;

_Static_assert(sizeof(EFI_HANDLE) == sizeof(void *), "Invalid EFI_HANDLE");

typedef struct {
	UINT32 TimeLow;
	UINT16 TimeMid;
	UINT16 TimeHighAndVersion;
	UINT8  Data4[8];
} EFI_GUID;

_Static_assert(sizeof(EFI_GUID) == 16, "Invalid EFI_GUID");

typedef struct {
	UINT16 Year;
	UINT8  Month;
	UINT8  Day;
	UINT8  Hour;
	UINT8  Minute;
	UINT8  Second;
	UINT8  Pad1;
	UINT32 Nanosecond;
	INT16  TimeZone;
	UINT8  Daylight;
	UINT8  Pad2;
} EFI_TIME;

_Static_assert(sizeof(EFI_TIME) == 16, "Invalid EFI_TIME");

typedef enum EFI_MEMORY_TYPE {
	EfiReservedMemoryType,
	EfiLoaderCode,
	EfiLoaderData,
	EfiBootServicesCode,
	EfiBootServicesData,
	EfiRuntimeServicesCode,
	EfiRuntimeServicesData,
	EfiConventionalMemory,
	EfiUnusableMemory,
	EfiACPIReclaimMemory,
	EfiACPIMemoryNVS,
	EfiMemoryMappedIO,
	EfiMemoryMappedIOPortSpace,
	EfiPalCode,
	EfiPersistentMemory,
	EfiUnacceptedMemoryType,
	EfiMaxMemoryType
} EFI_MEMORY_TYPE;

#endif
