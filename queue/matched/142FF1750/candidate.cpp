// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>


__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
bool sub_0000000142FF17C0(void*, void*, void*);   // 0x0000000142FF17C0

// 0x0000000142FF1750
bool sub_0000000142FF1750(void* pArg1, void* pArg2, void* pArg3)
{
    __m128 nLocal1 = sub_000000014046D2F0(pArg3);
    __m128 nLocal2 = sub_000000014046D2F0(pArg2);
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = nLocal2;
    return sub_0000000142FF17C0(pArg1, &nLocal4, &nLocal3);
}
