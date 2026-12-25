// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142FD9BC0;
struct Object_142FD9BC0
{
    char _unk0x00[0xD4];
    unsigned char nD4;                  // 0xD4
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
void* sub_0000000141559B10(void*);   // 0x0000000141559B10
__m128 sub_00000001418371E0(void*);   // 0x00000001418371E0

// 0x0000000142FD9BC0
float sub_0000000142FD9BC0(Object_142FD9BC0* pArg1)
{
    __m128 nLocal1 = sub_000000014046D2F0(sub_0000000141559B10(&pArg1->nD4));
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = bcDot3(&nLocal3, &nLocal2);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = sub_00000001418371E0(&nLocal5);
    __m128 nLocal7 = nLocal6;
    return bcGetX(&nLocal7);
}
