# conbee2-ot-rcp

OpenThread RCP firmware for the dresden elektronik ConBee II (ATSAMR21G18A + AT86RF233), ported to current OpenThread (v2026.12.0, Spinel RCP API 12).

Based on `dresden-elektronik/openthread-r21` (commit 0977ee5, OpenThread `thread-reference-20230706`), including a fix for the frame-pending handling (firmware version 0x01010901).

Build (arm-none-eabi-gcc 13.x, cmake, ninja; clone with `--recursive`):

    git -C openthread/third_party/mbedtls/repo submodule update --init --recursive --depth 1
    ln -s /path/to/arm-gnu-toolchain gcc-arm-none-eabi
    bash script/buildRcpConbee2.sh -DCMAKE_POLICY_VERSION_MINIMUM=3.5

Result: `out/rcpConbee2/bin/ot-rcp` (ELF) and `out/rcpConbee2/ot-rcp-cb2-gcf.bin` (image from 0x5000).

Status: builds; flashing is at your own risk (never overwrite the bootloader at 0..0x4FFF). No prebuilt images are published here.

License: as upstream (BSD-3 OpenThread, dresden elektronik code see LICENSE).
