// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418D7060;
struct Object_1418D7060
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    __m128 n10;                         // 0x10
};

__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
int sub_0000000141830830(void*);   // 0x0000000141830830
void* sub_000000014184C560(void*);   // 0x000000014184C560

// 0x00000001418D7060
void sub_00000001418D7060(Object_1418D7060* pArg1, void* pArg2)
{
    pArg1->p00 = sub_000000014184C560(pArg2);
    pArg1->n08 = sub_0000000141830830(pArg2);
    __m128 nLocal1 = sub_0000000141123A60(0.032808397f);
    pArg1->n10 = nLocal1;
}
