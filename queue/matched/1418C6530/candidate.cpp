// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418376D0;
struct Object_1418376D0_1;
struct Object_14187EEE0;
struct Object_1418C6530;
struct Object_1418C6530_1;
struct Object_1418C6530_2;
struct Object_1418C6530_3;
struct Object_1418C6530_4;
struct Object_1418C6530
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418C6530_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};
struct Object_1418C6530_2
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
};
struct Object_1418C6530_3
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
};
struct Object_1418C6530_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
unsigned char sub_00000001418376D0(Object_1418376D0*, Object_1418376D0_1*);   // 0x00000001418376D0
void sub_000000014187EEE0(Object_14187EEE0*, int*);   // 0x000000014187EEE0
extern "C" float floorf(float);

// 0x00000001418C6530
void sub_00000001418C6530(Object_1418C6530_1* pArg1, void* pArg2, Object_1418C6530* pArg3, unsigned short nArg4)
{
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = pArg3->n10;
    int nLocal3 = (int)floorf(bcGetX(nLocal1) / pArg1->f08);
    int nLocal4 = (int)floorf(bcGetY(nLocal1) / pArg1->f08);
    int nLocal5 = (int)floorf(bcGetX(nLocal2) / pArg1->f08);
    int nLocal6 = (int)floorf(bcGetY(nLocal2) / pArg1->f08);
    int nLocal7 = nLocal3;
    for (; nLocal7 <= nLocal5; ++nLocal7)
    {
        if (nLocal7 < 0 || pArg1->n00 - 2 < nLocal7)
        {
            continue;
        }
        int nLocal8 = (nLocal7 << 1) * (pArg1->n04 - 1);
        int nLocal9 = nLocal7;
        int nLocal10 = nLocal9 + 1;
        int nLocal11 = nLocal4;
        for (; nLocal11 <= nLocal6; ++nLocal11)
        {
            if (nLocal11 < 0 || pArg1->n04 - 2 < nLocal11)
            {
                continue;
            }
            Object_1418C6530_2 tLocal12;
            tLocal12.p08 = (void*)((long long*)pArg1->p18)[pArg1->n04 * nLocal7 + nLocal11];
            int nLocal13 = *(unsigned char*)((char*)&tLocal12 + 15);
            if (nLocal13 == 4)
            {
                continue;
            }
            int nLocal14 = nLocal11;
            int nLocal15 = nLocal14 + 1;
            float fLocal16 = ((Object_1418C6530_3*)pArg1->p18)[pArg1->n04 * nLocal9 + nLocal14].f00;
            float fLocal17 = ((Object_1418C6530_3*)pArg1->p18)[pArg1->n04 * nLocal9 + nLocal15].f00;
            float fLocal18 = ((Object_1418C6530_3*)pArg1->p18)[pArg1->n04 * nLocal10 + nLocal14].f00;
            float fLocal19 = ((Object_1418C6530_3*)pArg1->p18)[pArg1->n04 * nLocal10 + nLocal15].f00;
            float fLocal20 = (float)nLocal9 * pArg1->f08;
            float fLocal21 = (float)nLocal14 * pArg1->f08;
            float fLocal22 = fLocal20 + pArg1->f08;
            float fLocal23 = fLocal21 + pArg1->f08;
            __m128 nLocal24 = bcVecSet(fLocal20, fLocal21, fLocal16, 0.0f);
            __m128 nLocal25 = bcVecSet(fLocal20, fLocal23, fLocal17, 0.0f);
            __m128 nLocal26 = bcVecSet(fLocal22, fLocal21, fLocal18, 0.0f);
            __m128 nLocal27 = bcVecSet(fLocal22, fLocal23, fLocal19, 0.0f);
            __m128 nLocal28 = sub_0000000141123480(nLocal26, nLocal27);
            __m128 nLocal29 = sub_0000000141123480(nLocal24, nLocal25);
            __m128 nLocal30 = sub_0000000141123480(nLocal29, nLocal28);
            Object_1418C6530_4 tLocal31;
            tLocal31.n00 = nLocal30;
            __m128 nLocal32 = sub_0000000141123440(nLocal26, nLocal27);
            __m128 nLocal33 = sub_0000000141123440(nLocal24, nLocal25);
            __m128 nLocal34 = sub_0000000141123440(nLocal33, nLocal32);
            tLocal31.n10 = nLocal34;
            if (!sub_00000001418376D0((Object_1418376D0*)(&tLocal31), (Object_1418376D0_1*)pArg3))
            {
                continue;
            }
            int nLocal35 = nLocal8 + nLocal11 * 2;
            int nLocal36 = nLocal35;
            sub_000000014187EEE0((Object_14187EEE0*)pArg2, &nLocal36);
            tLocal12.n00 = nLocal35 + 1;
            sub_000000014187EEE0((Object_14187EEE0*)pArg2, (int*)(&tLocal12));
        }
    }
}
