// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_143E75A00;
struct Object_143E75A00_1;
struct Object_143E75A00_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_143E75A00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    float f08;                              // 0x08
    char _unk0x0C[0x4];
    float f10;                              // 0x10
    char _unk0x14[0x4];
    float f18;                              // 0x18
};

void* sub_00000001403BE340(void*, void*);   // 0x00000001403BE340
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void* sub_000000014060B0C0(void*, void*);   // 0x000000014060B0C0

// 0x0000000143E75A00
void sub_0000000143E75A00(Object_143E75A00* pArg1, float fArg2, float fArg3)
{
    if (pArg1->n00)
    {
        pArg1->f08 = *(float*)sub_000000014060B0C0(&fArg3, &pArg1->f08);
        pArg1->f10 = *(float*)sub_00000001403BE340(&fArg3, &pArg1->f10);
    }
    else
    {
        pArg1->f08 = fArg3;
        pArg1->f10 = fArg3;
        pArg1->n00 = 1;
    }
    Object_143E75A00_1 tLocal1;
    tLocal1.f08 = 5e+02f;
    float fLocal2 = 1.0f;
    float fLocal3 = 0.0f;
    tLocal1.f00 = 1.0f - expf(-fArg2 / 5e+02f);
    tLocal1.f04 = *(float*)sub_0000000140539080(&tLocal1, &fLocal3, &fLocal2);
    pArg1->f18 = sub_000000014057FE60(pArg1->f18, fArg3, tLocal1.f04);
}
