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
void* bcMtx44_Transform(void* pArg1, Object_143799E00_3* t, Object_143799E00* r, Object_143799E00_1* s)
{
    float qx = bcGetX(r->n00);
    float qy = bcGetY(r->n00);
    float qz = bcGetZ(r->n00);
    float qw = bcGetW(r->n00);
    Mtx_143799E00 tM = { sub_0000000141123820(bcGetX(s->n00), bcVecSet(1.0f - 2.0f * qy * qy - 2.0f * qz * qz, 2.0f * qx * qy + 2.0f * qw * qz, 2.0f * qx * qz - 2.0f * qw * qy, 0.0f)), sub_0000000141123820(bcGetY(s->n00), bcVecSet(2.0f * qx * qy - 2.0f * qw * qz, 1.0f - 2.0f * qx * qx - 2.0f * qz * qz, 2.0f * qy * qz + 2.0f * qw * qx, 0.0f)), sub_0000000141123820(bcGetZ(s->n00), bcVecSet(2.0f * qx * qz + 2.0f * qw * qy, 2.0f * qy * qz - 2.0f * qw * qx, 1.0f - 2.0f * qx * qx - 2.0f * qy * qy, 0.0f)), bcSetW(t->n00, 1.0f) };
    *(Mtx_143799E00*)pArg1 = tM;
    return pArg1;
}
