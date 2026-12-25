// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_141004030;
struct Object_141004030
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60

// 0x0000000141004030
void sub_0000000141004030(float* pArg1, float* pArg2, float fArg3)
{
    Object_141004030 tLocal1;
    tLocal1.f08 = 5e+02f;
    float fLocal2 = 1.0f;
    float fLocal3 = 0.0f;
    tLocal1.f00 = 1.0f - expf(-*pArg1 / 5e+02f);
    tLocal1.f04 = *(float*)sub_0000000140539080(&tLocal1, &fLocal3, &fLocal2);
    *pArg2 = sub_000000014057FE60(*pArg2, fArg3, tLocal1.f04);
}
