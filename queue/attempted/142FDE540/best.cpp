// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>


extern __m128 g_0000000149A65E80;   // 0x0000000149A65E80
__m128 sub_0000000141123870(void*, void*);   // 0x0000000141123870
__m128 sub_000000014187F1E0(void*);   // 0x000000014187F1E0
void* sub_0000000141CF0A30(void*);   // 0x0000000141CF0A30

// 0x0000000142FDE540
__m128 sub_0000000142FDE540(void* pArg1)
{
    __m128 nLocal2 = sub_000000014187F1E0(sub_0000000141CF0A30(pArg1));
    __m128 nLocal3 = nLocal2;
    __m128 nLocal4 = g_0000000149A65E80;
    __m128 nLocal1 = sub_0000000141123870(&nLocal4, &nLocal3);
    return nLocal1;
}
