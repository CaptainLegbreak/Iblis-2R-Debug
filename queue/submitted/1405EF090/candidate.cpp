// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1405EF090;
struct Object_1405EF090
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x00000001405EF090
void* sub_00000001405EF090(void* pArg1, float fArg2)
{
    float fLocal1 = cosf(fArg2);
    float fLocal2 = sinf(fArg2);
    Object_1405EF090 tLocal3;
    tLocal3.f00 = *(float*)&pArg1 * fLocal1 - *(float*)((char*)&pArg1 + 4) * fLocal2;
    tLocal3.f04 = *(float*)&pArg1 * fLocal2 + *(float*)((char*)&pArg1 + 4) * fLocal1;
    return (void*)*(long long*)&tLocal3;
}
