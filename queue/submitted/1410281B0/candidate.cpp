// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1410281B0;
struct Object_1410281B0_1;
struct Object_1410281B0_2;
struct Object_1410281B0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1410281B0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1410281B0_2
{
    long long _unk0x00[8];
};


// 0x00000001410281B0
void* bcTranspose44(void* pArg1, Object_1410281B0* pArg2)
{
    __m128 nLocal1 = _mm_shuffle_ps(pArg2->n00, pArg2->n10, 68);
    __m128 nLocal2 = _mm_shuffle_ps(pArg2->n00, pArg2->n10, 238);
    __m128 nLocal3 = _mm_shuffle_ps(pArg2->n20, pArg2->n30, 68);
    __m128 nLocal4 = _mm_shuffle_ps(pArg2->n20, pArg2->n30, 238);
    Object_1410281B0_1 tLocal5;
    tLocal5.n00 = _mm_shuffle_ps(nLocal1, nLocal3, 136);
    tLocal5.n10 = _mm_shuffle_ps(nLocal1, nLocal3, 221);
    tLocal5.n20 = _mm_shuffle_ps(nLocal2, nLocal4, 136);
    tLocal5.n30 = _mm_shuffle_ps(nLocal2, nLocal4, 221);
    *(Object_1410281B0_2*)pArg1 = *(Object_1410281B0_2*)(&tLocal5);
    return pArg1;
}
