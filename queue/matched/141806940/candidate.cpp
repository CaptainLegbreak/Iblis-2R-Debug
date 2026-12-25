// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141806940;
struct Object_141806940_1;
struct Object_141806940_1
{
    long long _unk0x00[6];
};
struct Object_141806940
{
    char _unk0x00[0x20];
    Object_141806940_1 a20[3];
    char _unk0xB0[0x10];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x20];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x7];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x7];
    short n100;                         // 0x100
};

__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void sub_00000001418234A0(void*, void*);   // 0x00000001418234A0
void sub_00000001418234D0(void*, void*);   // 0x00000001418234D0

// 0x0000000141806940
void sub_0000000141806940(Object_141806940* pArg1)
{
    sub_00000001418234D0(&pArg1->nF0, &pArg1->nF8);
    __m128 nLocal1 = pArg1->nC0;
    __m128 nLocal2 = sub_00000001418004B0(&nLocal1);
    pArg1->nC0 = nLocal2;
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n100; ++nLocal3)
    {
        sub_00000001418234A0(&pArg1->a20[nLocal3], (char*)pArg1 + 34 + (long long)nLocal3 * 48);
    }
}
