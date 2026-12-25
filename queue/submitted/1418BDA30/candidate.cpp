// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418BDA30;
struct Object_1418BDA30_1;
struct Object_1418BDA30
{
    char _unk0x00[0xD0];
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    float fF0;                          // 0xF0
    unsigned short nF4;                 // 0xF4
    unsigned short nF6;                 // 0xF6
};
struct Object_1418BDA30_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    float f1C;                          // 0x1C
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    char _unk0x24[0xC];
};

extern __m128 g_0000000145FF8920;   // 0x0000000145FF8920

// 0x00000001418BDA30
void sub_00000001418BDA30(Object_1418BDA30* pArg1)
{
    pArg1->nD0 = g_0000000145FF8920;
    pArg1->nE0 = g_0000000145FF8920;
    pArg1->fF0 = 0.0f;
    pArg1->nF6 = 0;
    pArg1->nF4 = 0;
    ((Object_1418BDA30_1*)pArg1)[0].f1C = 0.0f;
    ((Object_1418BDA30_1*)pArg1)[0].p10 = 0;
    ((Object_1418BDA30_1*)pArg1)[0].n22 = 1;
    ((Object_1418BDA30_1*)pArg1)[0].n20 = 0;
    ((Object_1418BDA30_1*)pArg1)[1].f1C = 0.0f;
    ((Object_1418BDA30_1*)pArg1)[1].p10 = 0;
    ((Object_1418BDA30_1*)pArg1)[1].n22 = 1;
    ((Object_1418BDA30_1*)pArg1)[1].n20 = 0;
    ((Object_1418BDA30_1*)pArg1)[2].f1C = 0.0f;
    ((Object_1418BDA30_1*)pArg1)[2].p10 = 0;
    ((Object_1418BDA30_1*)pArg1)[2].n22 = 1;
    ((Object_1418BDA30_1*)pArg1)[2].n20 = 0;
    ((Object_1418BDA30_1*)pArg1)[3].f1C = 0.0f;
    ((Object_1418BDA30_1*)pArg1)[3].p10 = 0;
    ((Object_1418BDA30_1*)pArg1)[3].n22 = 1;
    ((Object_1418BDA30_1*)pArg1)[3].n20 = 0;
}
