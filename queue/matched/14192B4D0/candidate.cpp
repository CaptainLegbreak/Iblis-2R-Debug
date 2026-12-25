// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14192B4D0;
struct Object_14192B4D0_1;
struct Object_14192B4D0
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    char _unk0x50[0x40];
    __m128 n90;                         // 0x90
    char _unk0xA0[0xC0];
    __m128 n160;                        // 0x160
    float f170;                         // 0x170
};
struct Object_14192B4D0_1
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
};

extern __m128 g_0000000146001550;   // 0x0000000146001550

// 0x000000014192B4D0
void sub_000000014192B4D0(Object_14192B4D0* pArg1, Object_14192B4D0_1* pArg2)
{
    pArg1->n30 = g_0000000146001550;
    pArg1->n40 = g_0000000146001550;
    pArg1->n10 = pArg2->n20;
    pArg1->n20 = pArg2->n30;
    pArg1->n90 = g_0000000146001550;
    pArg1->f170 = pArg2->f40;
    pArg1->n160 = g_0000000146001550;
}
