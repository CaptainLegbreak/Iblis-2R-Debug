// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142FDE400;
struct Object_142FDE400_1;
struct Object_142FDE400
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_142FDE400_1
{
    long long _unk0x00[8];
};

void* sub_0000000141D01780(void*);   // 0x0000000141D01780
void* sub_0000000141D017A0(void*);   // 0x0000000141D017A0
void* sub_0000000141D017C0(void*);   // 0x0000000141D017C0
void* sub_000000014214F6C0(void*);   // 0x000000014214F6C0
__m128 sub_0000000142FDE3C0(void*);   // 0x0000000142FDE3C0
__m128 sub_0000000142FDE540(void*);   // 0x0000000142FDE540

// 0x0000000142FDE400
void* sub_0000000142FDE400(void* pArg1, void* pArg2)
{
    __m128 nLocal1 = sub_0000000142FDE3C0(sub_0000000141D01780(pArg2));
    __m128 nLocal2 = sub_0000000142FDE3C0(sub_0000000141D017A0(pArg2));
    __m128 nLocal3 = sub_0000000142FDE3C0(sub_0000000141D017C0(pArg2));
    __m128 nLocal4 = sub_0000000142FDE540(sub_000000014214F6C0(pArg2));
    Object_142FDE400 tLocal5;
    tLocal5.n00 = nLocal1;
    tLocal5.n10 = nLocal2;
    tLocal5.n20 = nLocal3;
    tLocal5.n30 = nLocal4;
    *(Object_142FDE400_1*)pArg1 = *(Object_142FDE400_1*)(&tLocal5);
    return pArg1;
}
