#ifndef LAMBARI_BOOT_SERVICES_H
#define LAMBARI_BOOT_SERVICES_H

#include <lambari/types.h>
#include <lambari/table_header.h>

/* EFI_BOOT_SERVICES */

typedef void *EFI_RAISE_TPL;
typedef void *EFI_RESTORE_TPL;
typedef void *EFI_ALLOCATE_PAGES;
typedef void *EFI_FREE_PAGES;
typedef void *EFI_GET_MEMORY_MAP;
typedef void *EFI_CREATE_EVENT;
typedef void *EFI_SET_TIMER;
typedef void *EFI_WAIT_FOR_EVENT;
typedef void *EFI_SIGNAL_EVENT;
typedef void *EFI_CLOSE_EVENT;
typedef void *EFI_CHECK_EVENT;
typedef void *EFI_INSTALL_PROTOCOL_INTERFACE;
typedef void *EFI_REINSTALL_PROTOCOL_INTERFACE;
typedef void *EFI_UNINSTALL_PROTOCOL_INTERFACE;
typedef void *EFI_REGISTER_PROTOCOL_NOTIFY;
typedef void *EFI_LOCATE_HANDLE;
typedef void *EFI_LOCATE_DEVICE_PATH;
typedef void *EFI_INSTALL_CONFIGURATION_TABLE;
typedef void *EFI_EXIT;
typedef void *EFI_IMAGE_UNLOAD;
typedef void *EFI_EXIT_BOOT_SERVICES;
typedef void *EFI_GET_NEXT_MONOTONIC_COUNT;
typedef void *EFI_STALL;
typedef void *EFI_SET_WATCHDOG_TIMER;
typedef void *EFI_CONNECT_CONTROLLER;
typedef void *EFI_DISCONNECT_CONTROLLER;
typedef void *EFI_OPEN_PROTOCOL;
typedef void *EFI_CLOSE_PROTOCOL;
typedef void *EFI_OPEN_PROTOCOL_INFORMATION;
typedef void *EFI_PROTOCOLS_PER_HANDLE;
typedef void *EFI_LOCATE_HANDLE_BUFFER;
typedef void *EFI_LOCATE_PROTOCOL;
typedef void *EFI_INSTALL_MULTIPLE_PROTOCOL_INTERFACES;
typedef void *EFI_UNINSTALL_MULTIPLE_PROTOCOL_INTERFACES;
typedef void *EFI_CALCULATE_CRC32;
typedef void *EFI_COPY_MEM;
typedef void *EFI_SET_MEM;
typedef void *EFI_CREATE_EVENT_EX;

typedef struct EFI_DEVICE_PATH_PROTOCOL EFI_DEVICE_PATH_PROTOCOL;

typedef EFI_STATUS (EFIAPI *EFI_ALLOCATE_POOL) (EFI_MEMORY_TYPE PoolType, UINTN Size, void **Buffer);
typedef EFI_STATUS (EFIAPI *EFI_FREE_POOL) (void *Buffer);
typedef EFI_STATUS (EFIAPI *EFI_IMAGE_LOAD) (BOOLEAN BootPolicy, EFI_HANDLE ParentImageHandle, EFI_DEVICE_PATH_PROTOCOL *DevicePath, void *SourceBuffer, UINTN SourceSize, EFI_HANDLE *ImageHandle);
typedef EFI_STATUS (EFIAPI *EFI_IMAGE_START) (EFI_HANDLE ImageHandle, UINTN *ExitDataSize, CHAR16 **ExitData);
typedef EFI_STATUS (EFIAPI *EFI_HANDLE_PROTOCOL) (EFI_HANDLE Handle, EFI_GUID *Protocol, void **Interface);

typedef EFI_STATUS (EFIAPI *EFI_IMAGE_LOAD) (BOOLEAN BootPolicy, EFI_HANDLE ParentImageHandle, EFI_DEVICE_PATH_PROTOCOL *DevicePath, void *SourceBuffer, UINTN SourceSize, EFI_HANDLE *ImageHandle
);
typedef EFI_STATUS (EFIAPI *EFI_IMAGE_START) (EFI_HANDLE ImageHandle, UINTN *ExitDataSize, CHAR16 **ExitData);

typedef struct EFI_BOOT_SERVICES {
	EFI_TABLE_HEADER Hdr;
	
	/* Task Priority Services */
	
	EFI_RAISE_TPL RaiseTPL;
	EFI_RESTORE_TPL RestoreTPL;
	
	/* Memory Services */
	
	EFI_ALLOCATE_PAGES AllocatePages;
	EFI_FREE_PAGES FreePages;
	EFI_GET_MEMORY_MAP GetMemoryMap;
	EFI_ALLOCATE_POOL AllocatePool;
	EFI_FREE_POOL FreePool;
	
	/* Event & Timer Services */

	EFI_CREATE_EVENT CreateEvent;
	EFI_SET_TIMER SetTimer;
	EFI_WAIT_FOR_EVENT WaitForEvent;
	EFI_SIGNAL_EVENT SignalEvent;
	EFI_CLOSE_EVENT CloseEvent;
	EFI_CHECK_EVENT CheckEvent;
	
	/* Protocol Handler Services */
	
	EFI_INSTALL_PROTOCOL_INTERFACE InstallProtocolInterface;
	EFI_REINSTALL_PROTOCOL_INTERFACE ReinstallProtocolInterface;
	EFI_UNINSTALL_PROTOCOL_INTERFACE UninstallProtocolInterface;
	EFI_HANDLE_PROTOCOL HandleProtocol;
	void* Reserved;
	EFI_REGISTER_PROTOCOL_NOTIFY RegisterProtocolNotify;
	EFI_LOCATE_HANDLE LocateHandle;
	EFI_LOCATE_DEVICE_PATH LocateDevicePath;
	EFI_INSTALL_CONFIGURATION_TABLE InstallConfigurationTable;
	
	/* Image Services */
	
	EFI_IMAGE_LOAD LoadImage;
	EFI_IMAGE_START StartImage;
	EFI_EXIT Exit;
	EFI_IMAGE_UNLOAD UnloadImage;
	EFI_EXIT_BOOT_SERVICES ExitBootServices;
	
	/* Miscellaneous Services */
	
	EFI_GET_NEXT_MONOTONIC_COUNT GetNextMonotonicCount;
	EFI_STALL Stall;
	EFI_SET_WATCHDOG_TIMER SetWatchdogTimer;
	
	/* DriverSupport Services */
	
	EFI_CONNECT_CONTROLLER ConnectController;
	EFI_DISCONNECT_CONTROLLER DisconnectController;

	/* Open and Close Protocol Services */
	
	EFI_OPEN_PROTOCOL OpenProtocol;
	EFI_CLOSE_PROTOCOL CloseProtocol;
	EFI_OPEN_PROTOCOL_INFORMATION OpenProtocolInformation;
	
	/* Library Services */
	
	EFI_PROTOCOLS_PER_HANDLE ProtocolsPerHandle;
	EFI_LOCATE_HANDLE_BUFFER LocateHandleBuffer;
	EFI_LOCATE_PROTOCOL LocateProtocol;
	EFI_UNINSTALL_MULTIPLE_PROTOCOL_INTERFACES InstallMultipleProtocolInterfaces;
	EFI_UNINSTALL_MULTIPLE_PROTOCOL_INTERFACES UninstallMultipleProtocolInterfaces;

	/* 32-bit CRC Services */

	EFI_CALCULATE_CRC32 CalculateCrc32;
	
	/* Miscellaneous Services */
	
	EFI_COPY_MEM CopyMem;
	EFI_SET_MEM SetMem;
	EFI_CREATE_EVENT_EX CreateEventEx;
} EFI_BOOT_SERVICES;

#endif
