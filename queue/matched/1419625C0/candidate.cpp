// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1419625C0;
struct Object_1419625C0
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};

extern __m128 g_00000001460049A0;   // 0x00000001460049A0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0

// 0x00000001419625C0
void sub_00000001419625C0(Object_1419625C0* pArg1)
{
    __m128 nLocal1 = g_00000001460049A0;
    __m128 nLocal2 = sub_00000001418004B0(&nLocal1);
    pArg1->n00 = nLocal2;
    pArg1->n10 = -1;
    pArg1->n14 = -1;
    pArg1->n18 = 0;
}
