#include "grains.h"

uint64_t square(uint8_t index)
{
    if (index < 1 || index > 64)
    {
        return 0;
    }

    uint64_t grains = 1ULL;
    for (uint8_t i = 1; i < index; i++)
    {
        grains *= 2Ull;
    }
    return grains;

    // Return the total number of grains on all 64 squares
    uint64_t total(void)
    {
        uint64_t sum = 0ULL;
        for (uint8_t i = 1; i <= 64; i++)
        {
            sum += square(i);
        }
        return sum;
    }
}
