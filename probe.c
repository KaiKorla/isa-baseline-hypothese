#include <stdint.h>

uint32_t clear_lowest_bit(uint32_t x)
{
    return x & (x - 1);
}

void add_vectors(
    uint32_t *restrict dst,
    const uint32_t *restrict a,
    const uint32_t *restrict b)
{
    for (unsigned int i = 0; i < 32; ++i) {
        dst[i] = a[i] + b[i];
    }
}