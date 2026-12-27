// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141806310;
struct Object_141806310_1;
struct Object_141806310_2;
struct Object_141806310
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141806310_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141806310_2
{
    long long _unk0x00[4];
};

__m128 bcQuatA_FromMtx(void*);   // 0x0000000143799A90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141806310
void* sub_0000000141806310(void* pArg1, Object_141806310_1* pArg2)
{
    __m128 nLocal1 = bcQuatA_FromMtx(pArg2);
    Object_141806310 tLocal2;
    tLocal2.n10 = nLocal1;
    tLocal2.n00 = pArg2->n30;
    *(Object_141806310_2*)pArg1 = *(Object_141806310_2*)(&tLocal2);
    return pArg1;
}
