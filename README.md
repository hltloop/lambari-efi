# lambari-efi

## Description

Minimal and dependency-free UEFI headers for C.

## Use

Add `include/` to your include path (`-I include`) and `#include <lambari/efi.h>` to your file(s).

## Examples

Source: `examples/hello/hello.c`

Requires clang, lld, mtools, QEMU and OVMF.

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
