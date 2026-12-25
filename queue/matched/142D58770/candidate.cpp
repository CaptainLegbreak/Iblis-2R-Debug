// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_142D58770;
struct Object_142D58770
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141123920(void*, float);   // 0x0000000141123920
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
__m128 sub_00000001418F54A0(void*);   // 0x00000001418F54A0
void sub_0000000142D67D00(void*, void*, void*, void*);   // 0x0000000142D67D00

// 0x0000000142D58770
void* sub_0000000142D58770(void* pArg1, Object_142D58770* pArg2)
{
    __m128 nLocal1 = pArg2->n30;
    float fLocal2 = bcGetY(&nLocal1);
    __m128 nLocal3 = pArg2->n30;
    float fLocal4 = bcGetZ(&nLocal3);
    __m128 nLocal5 = pArg2->n30;
    float fLocal6 = bcGetX(&nLocal5);
    __m128 nLocal7 = bcVecSet(fLocal6, fLocal4, fLocal2, 0.0f);
    __m128 nLocal8 = pArg2->n00;
    float fLocal9 = bcGetZ(&nLocal8);
    __m128 nLocal10 = pArg2->n00;
    float fLocal11 = bcGetX(&nLocal10);
    __m128 nLocal12 = bcVecSet(fLocal11, fLocal9, 0.0f, 0.0f);
    __m128 nLocal13 = pArg2->n20;
    __m128 nLocal14 = sub_0000000141123920(&nLocal13, 0.0f);
    __m128 nLocal15 = nLocal14;
    __m128 nLocal16 = sub_00000001413D5490(&nLocal15);
    __m128 nLocal17 = nLocal16;
    float fLocal18 = bcGetX(&nLocal17);
    __m128 nLocal19 = nLocal12;
    __m128 nLocal20 = sub_00000001418F54A0(&nLocal19);
    __m128 nLocal21 = nLocal20;
    float fLocal22 = bcGetX(&nLocal21);
    __m128 nLocal23 = bcVecSet(fLocal22, fLocal18, 0.0f, 0.0f);
    sub_0000000142D67D00(pArg1, &nLocal7, &nLocal12, &nLocal23);
    return pArg1;
}
