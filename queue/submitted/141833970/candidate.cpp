// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141833970;
struct Object_141833970_1;
struct Object_141833970
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
};
struct Object_141833970_1
{
    __m128 n00;                         // 0x00
};

__m128 sub_0000000141123480(void*, void*);   // 0x0000000141123480
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000141833BB0(void*, void*, void*, int);   // 0x0000000141833BB0

// 0x0000000141833970
int sub_0000000141833970(Object_141833970* pArg1, Object_141833970_1* pArg2, void* pArg3, void* pArg4, void*, int nArg6)
{
    void* pLocal2 = pArg1->p10;
    int nLocal1 = sub_0000000141833BB0(pLocal2, pArg2, pArg3, nArg6);
    if (nLocal1 == 2)
    {
        __m128 nLocal3 = pArg2->n00;
        __m128 nLocal4 = pArg1->n00;
        __m128 nLocal5 = sub_0000000141123480(&nLocal4, &nLocal3);
        pArg1->n00 = nLocal5;
    }
    return nLocal1;
}
