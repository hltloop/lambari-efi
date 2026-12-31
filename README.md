# lambari-efi

> **Work in Progress (WIP):** This is still a project under development.

## Description

Minimal and dependency-free UEFI headers for C.

## Use

Add `include/` to your include path (`-I include`) and `#include <lambari/efi.h>` to your file(s).

## Examples

All examples requires clang, lld, mtools, QEMU and OVMF.

**`examples/hello/hello.c`:**

```sh
# compiling
clang -target x86_64-unknown-windows -ffreestanding -fshort-wchar -mno-red-zone -I include -nostdlib -fuse-ld=lld -Wl,-entry:efi_main -Wl,-subsystem:efi_application -o BOOTX64.EFI examples/hello/hello.c

# creating the image
dd if=/dev/zero of=esp.img bs=1M count=64

# formatting and putting the BOOTX64.EFI
mformat -i esp.img ::
mmd -i esp.img ::/EFI ::/EFI/BOOT
mcopy -o -i esp.img BOOTX64.EFI ::/EFI/BOOT

# booting
qemu-system-x86_64 -bios /usr/share/edk2/ovmf/OVMF.fd -drive format=raw,file=esp.img
```

**`examples/echo/echo.c`:**

```sh
# same as hello.c but use the path to echo.c instead
# compiling
clang -target x86_64-unknown-windows -ffreestanding -fshort-wchar -mno-red-zone -I include -nostdlib -fuse-ld=lld -Wl,-entry:efi_main -Wl,-subsystem:efi_application -o BOOTX64.EFI examples/echo/echo.c

# creating the image
dd if=/dev/zero of=esp.img bs=1M count=64

# formatting and putting the BOOTX64.EFI
mformat -i esp.img ::
mmd -i esp.img ::/EFI ::/EFI/BOOT
mcopy -o -i esp.img BOOTX64.EFI ::/EFI/BOOT

# booting
qemu-system-x86_64 -bios /usr/share/edk2/ovmf/OVMF.fd -drive format=raw,file=esp.img
```

**`examples/linux-loader/linux-loader.c`:**

```sh
# p.s. kernel.efi is not a real linux kernel, when using one, make sure it has EFI stub compiled
# compiling the kernel

clang --target=x86_64-unknown-windows -ffreestanding -fshort-wchar -mno-red-zone -Wall -Wextra -Iinclude -nostdlib -fuse-ld=lld -Wl,-entry:efi_main -Wl,-subsystem:efi_application -o examples/linux-loader/kernel.efi examples/linux-loader/kernel.c

# compiling the bootloader

clang -target x86_64-unknown-windows -ffreestanding -fshort-wchar -mno-red-zone -I include -nostdlib -fuse-ld=lld -Wl,-entry:efi_main -Wl,-subsystem:efi_application -o BOOTX64.EFI examples/linux-loader/linux-loader.c

# creating the image
dd if=/dev/zero of=esp.img bs=1M count=64

# formatting and putting the BOOTX64.EFI
mformat -i esp.img ::
mmd -i esp.img ::/EFI ::/EFI/BOOT
mcopy -o -i esp.img BOOTX64.EFI ::/EFI/BOOT
mcopy -o -i esp.img examples/linux-loader/kernel.efi ::

# booting
qemu-system-x86_64 -bios /usr/share/edk2/ovmf/OVMF.fd -drive format=raw,file=esp.img
```
