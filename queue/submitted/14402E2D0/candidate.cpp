// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_14402E2D0;
struct Object_14402E2D0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

bool sub_0000000141859B90(void*);   // 0x0000000141859B90
__m128 sub_000000014402FD00(void*, void*);   // 0x000000014402FD00

// 0x000000014402E2D0
bool sub_000000014402E2D0(Object_14402E2D0* pArg1)
{
    __m128 nLocal1 = pArg1->n10;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = sub_000000014402FD00(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    return sub_0000000141859B90(&nLocal4);
}
