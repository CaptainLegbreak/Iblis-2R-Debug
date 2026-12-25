// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418545C0;
struct Object_1418545C0_1;
struct Object_1418545C0;
struct Object_1418545C0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
};
struct Object_1418545C0_1
{
    void* _unk0x00[8];
};

float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
float sub_000000014186C140(void*);   // 0x000000014186C140
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_000000014186C560(void*, void*);   // 0x000000014186C560
// iblis: differs structs passed by value are written the way the compiler passes them
extern "C" float sqrtf(float);

// 0x00000001418545C0
float sub_00000001418545C0(void* pArg1)
{
    float fLocal2 = sub_000000014186C140(pArg1);
    Object_1418545C0_1 tLocal3;
    Object_1418545C0 tLocal4;
    tLocal4 = *(Object_1418545C0*)sub_000000014186C560(&tLocal3, pArg1);
    __m128 nLocal5 = tLocal4.n00;
    float fLocal6 = bcGetX(&nLocal5) + bcGetY(tLocal4.n10) + bcGetZ(tLocal4.n20);
    float fLocal1 = sqrtf(fLocal2 * fLocal6 / 3.0f);
    return fLocal1;
}
