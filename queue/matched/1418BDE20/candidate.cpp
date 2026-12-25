// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1418BDE20;
struct Object_1418BDE20_1;
struct Object_1418BDE20_2;
struct Object_1418BDE20_2
{
    char _unk0x00[0x8];
};
struct Object_1418BDE20_1
{
    Object_1418BDE20_2 t00;                 // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    char* p38;                              // 0x38
};
struct Object_1418BDE20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13];
    int n24;                                // 0x24
    Object_1418BDE20_2 t28;                 // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    char _unk0x34[0x2];
    unsigned char n36;                      // 0x36
    char ac37[1];                           // 0x37
};

// 0x00000001418BDE20
void sub_00000001418BDE20(Object_1418BDE20* pArg1, Object_1418BDE20_1* pArg2)
{
    *(Vector4*)pArg1 = *(Vector4*)(&pArg2->n20);
    *(Vector4*)(&pArg1->n10) = *(Vector4*)(&pArg2->n10);
    pArg1->n24 = -1;
    pArg1->n36 = pArg2->n34;
    pArg1->t28 = pArg2->t00;
    pArg1->n30 = pArg2->n30;
    pArg1->n32 = pArg2->n32;
    if (pArg2->p38)
    {
        for (int nLocal1 = 0; nLocal1 < 15; ++nLocal1)
        {
            pArg1->ac37[nLocal1] = pArg2->p38[nLocal1];
            if (!pArg1->ac37[nLocal1])
                break;
        }
        pArg1->ac37[15] = 0;
        return;
    }
    pArg1->ac37[0] = 0;
}
