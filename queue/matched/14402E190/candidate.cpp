// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>


__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void sub_000000014402E1E0(void*, void*);   // 0x000000014402E1E0

// 0x000000014402E190
void sub_000000014402E190(void* pArg1, void* pArg2)
{
    __m128 nLocal1 = sub_000000014046D2F0(pArg2);
    __m128 nLocal2 = nLocal1;
    sub_000000014402E1E0(pArg1, &nLocal2);
}
