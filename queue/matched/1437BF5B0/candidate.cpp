// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001437BF5B0
int sub_00000001437BF5B0(unsigned char* result, unsigned char sign, unsigned char exponent, unsigned char mantissa)
{
    if (sign)
        result[0] = 45;
    if (mantissa)
    {
        memcpy((void*)((long long)result + (unsigned long long)(unsigned int)sign), (const void*)"nan", 3);
        return sign + 3;
    }
    if (exponent)
    {
        memcpy((void*)((long long)result + (unsigned long long)(unsigned int)sign), (const void*)"inf", 3);
        return sign + 3;
    }
    memcpy((void*)((long long)result + (unsigned long long)(unsigned int)sign), (const void*)"0e0", 3);
    return sign + 3;
}
