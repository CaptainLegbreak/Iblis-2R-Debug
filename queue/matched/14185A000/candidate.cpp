// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_14185A000;
struct Object_14185A000_1;
struct Object_14185A000_2;
struct Object_14185A000
{
    __m128 n00;                         // 0x00
};
struct Object_14185A000_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14185A000_2
{
    long long _unk0x00[8];
};

extern __m128 g_0000000145FF26C0;   // 0x0000000145FF26C0
__m128 bcNegate(void*);   // 0x00000001413D5870
__m128 sub_00000001418061D0(void*, void*);   // 0x00000001418061D0

// 0x000000014185A000
void* sub_000000014185A000(void* pArg1, Object_14185A000* pArg2)
{
    __m128 nLocal1 = g_0000000145FF26C0;
    __m128 nLocal2 = pArg2->n00;
    __m128 nLocal3 = sub_00000001418061D0(&nLocal2, &nLocal1);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = bcNegate(&nLocal4);
    Object_14185A000_1 tLocal6;
    tLocal6.n00 = _mm_shuffle_ps(nLocal3, nLocal5, 219);
    tLocal6.n10 = _mm_shuffle_ps(nLocal5, nLocal3, 206);
    tLocal6.n20 = _mm_shuffle_ps(nLocal3, nLocal5, 205);
    tLocal6.n20 = _mm_shuffle_ps(tLocal6.n20, tLocal6.n20, 248);
    tLocal6.n30 = g_0000000145FF26C0;
    *(Object_14185A000_2*)pArg1 = *(Object_14185A000_2*)(&tLocal6);
    return pArg1;
}
