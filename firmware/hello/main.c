// SPDX-License-Identifier: MIT
// 1 秒ごとに USB シリアルへ文字を出すだけの、動作確認用プログラム
#include <stdio.h>
#include "pico/stdlib.h"

int main(void) {
    stdio_init_all();
    for (unsigned n = 0;; n++) {
        printf("RP2350B board: %u, flash %u MB\n", n, (unsigned)(PICO_FLASH_SIZE_BYTES >> 20));
        sleep_ms(1000);
    }
}
