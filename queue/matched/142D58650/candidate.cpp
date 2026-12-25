// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_142D58650;
struct Object_142D58650_1;
struct Object_142D58650_2;
struct Object_142D58650_3;
struct Object_142D58650_4;
struct Object_142D58650_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142D58650_3
{
    void* _unk0x00[2];
};
struct Object_142D58650_2
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    float f08;                              // 0x08
};
struct Object_142D58650_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_142D58650
{
    void* _unk0x00[2];
};

extern char g_000000014AFD0C38[];   // 0x000000014AFD0C38
void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
float sub_00000001404205A0(float);   // 0x00000001404205A0
void* sub_000000014046D230(void*, void*);   // 0x000000014046D230

// 0x0000000142D58650
void* sub_0000000142D58650(Object_142D58650_1* pArg1)
{
    Object_142D58650 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)(&pArg1->n30);
    Object_142D58650_2 tLocal2;
    Object_142D58650_3 tLocal3;
    tLocal2 = *(Object_142D58650_2*)sub_000000014046D230(&tLocal3, &tLocal1);
    Object_142D58650_4 tLocal4;
    tLocal4.n00 = (int)sub_00000001404205A0(tLocal2.f00 / 1e+01f);
    tLocal4.n04 = (int)sub_00000001404205A0(tLocal2.f08 / 1e+01f);
    void* pLocal5 = sub_0000000140357670(&tLocal4, g_000000014AFD0C38);
    return pLocal5;
}
