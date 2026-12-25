// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14190CFE0;
struct Object_14190CFE0_1;
struct Object_14190CFE0
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    char _unk0x40[0xC0];
    __m128 n100;                        // 0x100
    float f110;                         // 0x110
    float f114;                         // 0x114
    float f118;                         // 0x118
    float f11C;                         // 0x11C
};
struct Object_14190CFE0_1
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
};

extern __m128 g_0000000145FFFFF0;   // 0x0000000145FFFFF0

// 0x000000014190CFE0
void sub_000000014190CFE0(Object_14190CFE0* pArg1, Object_14190CFE0_1* pArg2)
{
    pArg1->n20 = pArg2->n20;
    pArg1->n10 = pArg2->n30;
    pArg1->f118 = pArg2->f44;
    pArg1->f11C = pArg2->f48;
    pArg1->f114 = pArg2->f40;
    pArg1->n30 = g_0000000145FFFFF0;
    pArg1->f110 = 0.0f;
    pArg1->n100 = g_0000000145FFFFF0;
}
