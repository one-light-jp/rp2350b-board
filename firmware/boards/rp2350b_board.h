/*
 * Copyright (c) 2026 RP2350B Board project
 *
 * SPDX-License-Identifier: MIT
 */

// RP2350Bボードの Pico SDK 用ボード定義
// 使い方: -DPICO_BOARD=rp2350b_board -DPICO_BOARD_HEADER_DIRS=<このフォルダー>

#ifndef _BOARDS_RP2350B_BOARD_H
#define _BOARDS_RP2350B_BOARD_H

pico_board_cmake_set(PICO_PLATFORM, rp2350)

// ボードの検出用
#define RP2350B_BOARD

// RP2350B (GPIO 48 本)
#define PICO_RP2350A 0

// フラッシュ: GD25Q128E 16 MB (CS0)
#define PICO_BOOT_STAGE2_CHOOSE_W25Q080 1
#ifndef PICO_FLASH_SPI_CLKDIV
#define PICO_FLASH_SPI_CLKDIV 2
#endif
pico_board_cmake_set_default(PICO_FLASH_SIZE_BYTES, (16 * 1024 * 1024))
#ifndef PICO_FLASH_SIZE_BYTES
#define PICO_FLASH_SIZE_BYTES (16 * 1024 * 1024)
#endif

// PSRAM: APS6404L 8 MB (CS1 = GPIO47)
#ifndef PICO_PSRAM_CS_PIN
#define PICO_PSRAM_CS_PIN 47
#endif
pico_board_cmake_set_default(PICO_PSRAM_SIZE_BYTES, (8 * 1024 * 1024))
#ifndef PICO_PSRAM_SIZE_BYTES
#define PICO_PSRAM_SIZE_BYTES (8 * 1024 * 1024)
#endif

// 既定の UART: GP0 (TX)、GP1 (RX)
#ifndef PICO_DEFAULT_UART
#define PICO_DEFAULT_UART 0
#endif
#ifndef PICO_DEFAULT_UART_TX_PIN
#define PICO_DEFAULT_UART_TX_PIN 0
#endif
#ifndef PICO_DEFAULT_UART_RX_PIN
#define PICO_DEFAULT_UART_RX_PIN 1
#endif

// LED は載っていないので、PICO_DEFAULT_LED_PIN は定義しない

pico_board_cmake_set_default(PICO_RP2350_A2_SUPPORTED, 1)
#ifndef PICO_RP2350_A2_SUPPORTED
#define PICO_RP2350_A2_SUPPORTED 1
#endif

#endif
