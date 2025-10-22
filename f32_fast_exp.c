// SPDX-License-Identifier: MIT
#include <stdint.h>

float fast_exp(const float x) {
    const float t = x * 1.4426950408889634f; // M_LOG2E
    const int32_t i = (int32_t)t;
    const float f = t - i;

    const float _2f = ((((0.00189438f * f
                        + 0.00894059f) * f
                        + 0.05587654f) * f
                        + 0.24013170f) * f
                        + 0.69315677f) * f
                        + 0.99999977f;

    const uint32_t _2i = (i + 127) << 23;
    const float r = *(float*)&_2i * _2f;
    return r;
}