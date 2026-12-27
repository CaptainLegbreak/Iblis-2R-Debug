// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_143799A90;
struct Object_143799A90
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_00000001418037B0(void*);   // 0x00000001418037B0

// 0x0000000143799A90
__m128 sub_0000000143799A90(Object_143799A90* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    float fLocal2 = bcGetX(&nLocal1);
    __m128 nLocal3 = pArg1->n00;
    float fLocal4 = bcGetY(&nLocal3);
    __m128 nLocal5 = pArg1->n00;
    float fLocal6 = bcGetZ(&nLocal5);
    __m128 nLocal7 = pArg1->n10;
    float fLocal8 = bcGetX(&nLocal7);
    __m128 nLocal9 = pArg1->n10;
    float fLocal10 = bcGetY(&nLocal9);
    __m128 nLocal11 = pArg1->n10;
    float fLocal12 = bcGetZ(&nLocal11);
    __m128 nLocal13 = pArg1->n20;
    float fLocal14 = bcGetX(&nLocal13);
    __m128 nLocal15 = pArg1->n20;
    float fLocal16 = bcGetY(&nLocal15);
    __m128 nLocal17 = pArg1->n20;
    float fLocal18 = bcGetZ(&nLocal17);
    float fLocal19 = fLocal2 + fLocal10 + fLocal18 + 1.0f;
    float fLocal20;
    float fLocal21;
    float fLocal22;
    float fLocal23;
    if (fLocal19 >= 1.0f)
    {
        fLocal20 = fLocal19;
        fLocal21 = fLocal12 - fLocal16;
        fLocal22 = fLocal14 - fLocal6;
        fLocal23 = fLocal4 - fLocal8;
    }
    else
    {
        if (fLocal2 > fLocal10 && fLocal2 > fLocal18)
        {
            fLocal21 = fLocal2 - fLocal10 - fLocal18 + 1.0f;
            fLocal22 = fLocal8 + fLocal4;
            fLocal23 = fLocal14 + fLocal6;
            fLocal20 = fLocal12 - fLocal16;
        }
        else
        {
            if (fLocal10 > fLocal18)
            {
                fLocal22 = fLocal10 - fLocal18 - fLocal2 + 1.0f;
                fLocal23 = fLocal16 + fLocal12;
                fLocal21 = fLocal4 + fLocal8;
                fLocal20 = fLocal14 - fLocal6;
            }
            else
            {
                fLocal23 = fLocal18 - fLocal2 - fLocal10 + 1.0f;
                fLocal21 = fLocal6 + fLocal14;
                fLocal22 = fLocal12 + fLocal16;
                fLocal20 = fLocal4 - fLocal8;
            }
        }
    }
    __m128 nLocal24 = bcVecSet(fLocal21, fLocal22, fLocal23, fLocal20);
    __m128 nLocal25 = nLocal24;
    __m128 nLocal26 = sub_00000001418037B0(&nLocal25);
    return nLocal26;
}
