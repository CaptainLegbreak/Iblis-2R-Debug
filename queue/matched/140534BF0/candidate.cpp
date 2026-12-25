// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_140534BF0;
struct Object_140534BF0_1;
struct Object_140534BF0_2;
struct Object_140534BF0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_140534BF0_1
{
    void* _unk0x00[2];
};
struct Object_140534BF0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

void* sub_0000000140534A50(void*, float, void*);   // 0x0000000140534A50

// 0x0000000140534BF0
void* sub_0000000140534BF0(Object_140534BF0_2* pArg1, void* pArg2, float fArg3)
{
    float fLocal1 = 0.5f * fArg3;
    float fLocal2 = sinf(fLocal1);
    float fLocal3 = cosf(fLocal1);
    Object_140534BF0 tLocal4;
    Object_140534BF0_1 tLocal5;
    tLocal4 = *(Object_140534BF0*)sub_0000000140534A50(&tLocal5, fLocal2, pArg2);
    Object_140534BF0_2 tLocal6;
    tLocal6.f00 = tLocal4.f00;
    tLocal6.f04 = tLocal4.f04;
    tLocal6.f08 = tLocal4.f08;
    tLocal6.f0C = fLocal3;
    *pArg1 = tLocal6;
    return pArg1;
}
