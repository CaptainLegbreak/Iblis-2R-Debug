// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141802F80;
struct Object_141802F80_1;
struct Object_141802F80;
struct Object_141802F80_3;
struct Object_141802F80
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141802F80_1
{
    void* _unk0x00[8];
};
struct Object_141802F80_3
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};

__m128 bcNegate(void*);   // 0x00000001413D5870
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
void* sub_0000000141802C90(void*, void*);   // 0x0000000141802C90

// 0x0000000141802F80
void* sub_0000000141802F80(void* pArg1, Object_141802F80_3* pArg2)
{
    Object_141802F80 tLocal2;
    Object_141802F80_1 tLocal1;
    tLocal2 = *(Object_141802F80*)sub_0000000141802C90(&tLocal1, pArg2);
    __m128 nLocal3 = pArg2->n30;
    __m128 nLocal4 = sub_0000000141450650(&tLocal2, &nLocal3);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = bcNegate(&nLocal5);
    tLocal2.n30 = nLocal6;
    *(Object_141802F80*)pArg1 = tLocal2;
    return pArg1;
}
