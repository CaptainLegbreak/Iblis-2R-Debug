// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141123870;
struct Object_141123870_1;

extern __m128 g_0000000149A65E80;   // 0x0000000149A65E80
__m128 sub_0000000141123870(Object_141123870*, Object_141123870_1*);   // 0x0000000141123870
__m128 sub_000000014187F1E0(void*);   // 0x000000014187F1E0
void* sub_0000000141CF0A30(void*);   // 0x0000000141CF0A30

// 0x0000000142FDE540
__m128 sub_0000000142FDE540(void* pArg1)
{
    __m128 nLocal1 = sub_000000014187F1E0(sub_0000000141CF0A30(pArg1));
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = g_0000000149A65E80;
    __m128 nLocal4 = sub_0000000141123870((Object_141123870*)(&nLocal3), (Object_141123870_1*)(&nLocal2));
    return nLocal4;
}
