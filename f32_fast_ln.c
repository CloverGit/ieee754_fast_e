// SPDX-License-Identifier: MIT
#include <stdint.h>

float fast_ln(float x) {
    uint32_t u = *(uint32_t*)&x;
    const int8_t expo = (int8_t)((u >> 23 & 0xFF) - 127);
    u = u & 0x7FFFFF | 127 << 23;
    const float f = *(float*)&u;
    const float d = f - 1.0f;

    const float lnm = ((((3.01022895e-02f * d
                        + -1.30118095e-01f) * d
                        + 2.83302599e-01f) * d
                        + -4.89155900e-01f) * d
                        + 9.99010235e-01f) * d
                        + 2.21310332e-05f;

    return (float)expo * 0.6931471805599453f + lnm; // M_LN2
}
