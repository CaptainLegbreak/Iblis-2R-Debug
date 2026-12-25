// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_141882400;
struct Object_141882400_1;
struct Object_141882400_2;
struct Object_141882400_3;
struct Object_141882400
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_141882400_1
{
    __m128 n00;                         // 0x00
};
struct Object_141882400_2
{
    float f00;                          // 0x00
};
struct Object_141882400_3
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF5B20;   // 0x0000000145FF5B20
void* sub_00000001405EDAB0(float*, float*);   // 0x00000001405EDAB0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0

// 0x0000000141882400
float sub_0000000141882400(Object_141882400* pArg1, Object_141882400_3* pArg2, void* pArg3, Object_141882400_1* pArg4, float fArg5)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = sub_00000001414E75F0((Object_1414E75F0*)pArg3, (Object_1414E75F0_1*)(&nLocal1));
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = pArg4->n00;
    float fLocal5 = sub_00000001418372F0(&nLocal4, &nLocal3) - fArg5;
    if (pArg1->f10 > fLocal5)
    {
        float fLocal6 = pArg1->f10 - fLocal5;
        float fLocal7 = 2.0f * pArg1->f10;
        float fLocal8 = ((Object_141882400_2*)sub_00000001405EDAB0(&fLocal7, &fLocal6))->f00;
        float fLocal9 = 3.0f * pArg1->f10 - fLocal8;
        float fLocal10 = 2.0f * pArg1->f10 - fLocal8;
        float fLocal11 = 1.04719758f * fLocal8 * fLocal8 * fLocal9;
        __m128 nLocal12 = pArg4->n00;
        __m128 nLocal13 = sub_0000000141123A60(0.75f * fLocal10 * fLocal10 / fLocal9);
        __m128 nLocal14 = nLocal13;
        __m128 nLocal15 = nLocal12;
        __m128 nLocal16 = nLocal14;
        __m128 nLocal17 = sub_00000001414DCC20(&nLocal16, &nLocal15);
        __m128 nLocal18 = nLocal17;
        __m128 nLocal19 = nLocal2;
        __m128 nLocal20 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal19), (Object_141110BB0_1*)(&nLocal18));
        pArg2->n00 = nLocal20;
        return fLocal11;
    }
    pArg2->n00 = g_0000000145FF5B20;
    return 0.0f;
}
