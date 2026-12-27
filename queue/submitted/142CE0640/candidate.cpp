// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142CE0640;
struct Object_142CE0640
{
    __m128 n00;                         // 0x00
};

__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
bool bcIsZeroSafe4(void*);   // 0x0000000141837140

// 0x0000000142CE0640
__m128 sub_0000000142CE0640(Object_142CE0640* pArg1)
{
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal1;
    if (bcIsZeroSafe4(&nLocal2))
    {
        __m128 nLocal3 = pArg1->n00;
        __m128 nLocal4 = bcNormalize4(&nLocal3);
        nLocal1 = nLocal4;
    }
    else
    {
        __m128 nLocal5 = pArg1->n00;
        nLocal1 = nLocal5;
    }
    return nLocal1;
}
