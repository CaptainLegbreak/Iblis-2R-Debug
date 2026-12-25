// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418BD440;
struct Object_1418BD440_1;
struct Object_1418BD440_2;
struct Object_1418BD440
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    int n24;                            // 0x24
};
struct Object_1418BD440_1
{
    __m128 n00;                         // 0x00
};
struct Object_1418BD440_2
{
    __m128 n00;                         // 0x00
};


// 0x00000001418BD440
void sub_00000001418BD440(Object_1418BD440* pArg1, Object_1418BD440_1* pArg2, Object_1418BD440_2* pArg3, float fArg4)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n10 = pArg3->n00;
    pArg1->f20 = fArg4;
    pArg1->n24 = -1;
}
