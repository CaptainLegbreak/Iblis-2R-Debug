// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_142D71DA0;
struct Object_142D67DB0;
struct Object_142D67DB0_1;
struct Object_142D67DB0_2;
struct Object_142D67DB0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_142D67DB0_1
{
    __m128 n00;                         // 0x00
};
struct Object_142D67DB0_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_00000001479CDE70;   // 0x00000001479CDE70
extern __m128 g_00000001479CDE80;   // 0x00000001479CDE80
void sub_0000000142D71910(void*, float);   // 0x0000000142D71910
void sub_0000000142D71DA0(Object_142D71DA0*);   // 0x0000000142D71DA0

// 0x0000000142D67DB0
void* sub_0000000142D67DB0(Object_142D67DB0* pArg1, Object_142D67DB0_2* pArg2, float fArg3, Object_142D67DB0_1* pArg4)
{
    pArg1->n00 = pArg4->n00;
    pArg1->n10 = pArg2->n00;
    pArg1->n20 = g_00000001479CDE70;
    pArg1->n30 = g_00000001479CDE80;
    sub_0000000142D71910(pArg1, fArg3);
    sub_0000000142D71DA0((Object_142D71DA0*)pArg1);
    return pArg1;
}
