// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141907B30;
struct Object_141907B30_1;
struct Object_141907B30
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x70];
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    char _unk0xC0[0x40];
    float f100;                         // 0x100
    float f104;                         // 0x104
    float f108;                         // 0x108
    float f10C;                         // 0x10C
};
struct Object_141907B30_1
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
};

extern __m128 g_0000000145FFFBE0;   // 0x0000000145FFFBE0

// 0x0000000141907B30
void sub_0000000141907B30(Object_141907B30* pArg1, Object_141907B30_1* pArg2)
{
    pArg1->n10 = pArg2->n20;
    pArg1->n20 = pArg2->n30;
    pArg1->f100 = pArg2->f40;
    pArg1->f104 = pArg2->f44;
    pArg1->f108 = pArg2->f48;
    pArg1->f10C = pArg2->f4C;
    pArg1->nA0 = g_0000000145FFFBE0;
    pArg1->nB0 = g_0000000145FFFBE0;
}
