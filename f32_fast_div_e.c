// SPDX-License-Identifier: MIT
#include <stdint.h>

float fast_div_e(float x) {
    *(uint32_t*)&x -= 0x00B8AA3B;
    return x;
}
