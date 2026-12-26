// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_143799E00;
struct Object_143799E00_1;
struct Object_143799E00_2;
struct Object_143799E00_3;
struct Object_143799E00_4;
struct Object_143799E00
{
    __m128 n00;                         // 0x00
};
struct Object_143799E00_1
{
    __m128 n00;                         // 0x00
};
struct Mtx_143799E00 { __m128 n00, n10, n20, n30; };
struct Object_143799E00_2
{
    __m128 n00;                         // 0x00
    void* _unk0x10[6];
};
struct Object_143799E00_3
{
    __m128 n00;                         // 0x00
};
struct Object_143799E00_4
{
    long long _unk0x00[8];
};

float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141123820(float, __m128);   // 0x0000000141123820
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcSetW(__m128, float);   // 0x0000000141492D90
float bcGetW(__m128);   // 0x0000000141802A90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000143799E00
void* bcMtx44_Transform(void* pArg1, Object_143799E00_3* pArg2, Object_143799E00* pArg3, Object_143799E00_1* pArg4)
{
    float fLocal2 = bcGetX(pArg3->n00);
    float fLocal4 = bcGetY(pArg3->n00);
    float fLocal6 = bcGetZ(pArg3->n00);
    float fLocal8 = bcGetW(pArg3->n00);
    Mtx_143799E00 tM = { sub_0000000141123820(bcGetX(pArg4->n00), bcVecSet(1.0f - 2.0f * fLocal4 * fLocal4 - 2.0f * fLocal6 * fLocal6, 2.0f * fLocal2 * fLocal4 + 2.0f * fLocal8 * fLocal6, 2.0f * fLocal2 * fLocal6 - 2.0f * fLocal8 * fLocal4, 0.0f)), sub_0000000141123820(bcGetY(pArg4->n00), bcVecSet(2.0f * fLocal2 * fLocal4 - 2.0f * fLocal8 * fLocal6, 1.0f - 2.0f * fLocal2 * fLocal2 - 2.0f * fLocal6 * fLocal6, 2.0f * fLocal4 * fLocal6 + 2.0f * fLocal8 * fLocal2, 0.0f)), sub_0000000141123820(bcGetZ(pArg4->n00), bcVecSet(2.0f * fLocal2 * fLocal6 + 2.0f * fLocal8 * fLocal4, 2.0f * fLocal4 * fLocal6 - 2.0f * fLocal8 * fLocal2, 1.0f - 2.0f * fLocal2 * fLocal2 - 2.0f * fLocal4 * fLocal4, 0.0f)), bcSetW(pArg2->n00, 1.0f) };
    *(Mtx_143799E00*)pArg1 = tM;
    return pArg1;
}
