// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14185A1A0;
struct Object_14185A1A0_1;
struct Object_14185A1A0_2;
struct Object_14185A1A0_3;
struct Object_14185A1A0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_14185A1A0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_14185A1A0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14185A1A0_3
{
    long long _unk0x00[8];
};

extern __m128 g_0000000145FF26C0;   // 0x0000000145FF26C0

// 0x000000014185A1A0
void* sub_000000014185A1A0(void* pArg1, Object_14185A1A0_1* pArg2, Object_14185A1A0* pArg3)
{
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = pArg3->n10;
    __m128 nLocal3 = pArg3->n20;
    __m128 nLocal4 = pArg2->n00;
    __m128 nLocal5 = pArg2->n10;
    __m128 nLocal6 = pArg2->n20;
    __m128 nLocal7 = _mm_shuffle_ps(nLocal4, nLocal4, 0);
    __m128 nLocal8 = _mm_shuffle_ps(nLocal5, nLocal5, 0);
    __m128 nLocal9 = _mm_shuffle_ps(nLocal6, nLocal6, 0);
    __m128 nLocal10 = _mm_mul_ps(nLocal7, nLocal1);
    __m128 nLocal11 = _mm_mul_ps(nLocal8, nLocal2);
    __m128 nLocal12 = _mm_mul_ps(nLocal9, nLocal3);
    __m128 nLocal13 = _mm_add_ps(nLocal10, _mm_add_ps(nLocal11, nLocal12));
    nLocal7 = _mm_shuffle_ps(nLocal4, nLocal4, 85);
    nLocal8 = _mm_shuffle_ps(nLocal5, nLocal5, 85);
    nLocal9 = _mm_shuffle_ps(nLocal6, nLocal6, 85);
    nLocal10 = _mm_mul_ps(nLocal7, nLocal1);
    nLocal11 = _mm_mul_ps(nLocal8, nLocal2);
    nLocal12 = _mm_mul_ps(nLocal9, nLocal3);
    __m128 nLocal14 = _mm_add_ps(nLocal10, _mm_add_ps(nLocal11, nLocal12));
    nLocal7 = _mm_shuffle_ps(nLocal4, nLocal4, 170);
    nLocal8 = _mm_shuffle_ps(nLocal5, nLocal5, 170);
    nLocal9 = _mm_shuffle_ps(nLocal6, nLocal6, 170);
    nLocal10 = _mm_mul_ps(nLocal7, nLocal1);
    nLocal11 = _mm_mul_ps(nLocal8, nLocal2);
    nLocal12 = _mm_mul_ps(nLocal9, nLocal3);
    __m128 nLocal15 = _mm_add_ps(nLocal10, _mm_add_ps(nLocal11, nLocal12));
    nLocal7 = _mm_shuffle_ps(nLocal13, nLocal13, 0);
    nLocal8 = _mm_shuffle_ps(nLocal13, nLocal13, 85);
    nLocal9 = _mm_shuffle_ps(nLocal13, nLocal13, 170);
    nLocal10 = _mm_mul_ps(nLocal7, nLocal4);
    nLocal11 = _mm_mul_ps(nLocal8, nLocal5);
    nLocal12 = _mm_mul_ps(nLocal9, nLocal6);
    nLocal1 = _mm_add_ps(nLocal10, _mm_add_ps(nLocal11, nLocal12));
    nLocal7 = _mm_shuffle_ps(nLocal14, nLocal15, 0);
    nLocal8 = _mm_shuffle_ps(nLocal14, nLocal15, 85);
    nLocal9 = _mm_shuffle_ps(nLocal14, nLocal15, 170);
    nLocal10 = _mm_mul_ps(nLocal7, _mm_shuffle_ps(nLocal4, nLocal4, 233));
    nLocal11 = _mm_mul_ps(nLocal8, _mm_shuffle_ps(nLocal5, nLocal5, 233));
    nLocal12 = _mm_mul_ps(nLocal9, _mm_shuffle_ps(nLocal6, nLocal6, 233));
    nLocal2 = _mm_add_ps(nLocal10, _mm_add_ps(nLocal11, nLocal12));
    nLocal3 = _mm_shuffle_ps(nLocal1, nLocal2, 158);
    nLocal3 = _mm_shuffle_ps(nLocal3, nLocal3, 120);
    nLocal2 = _mm_shuffle_ps(nLocal1, nLocal2, 77);
    nLocal2 = _mm_shuffle_ps(nLocal2, nLocal2, 120);
    Object_14185A1A0_2 tLocal16;
    tLocal16.n00 = nLocal1;
    tLocal16.n10 = nLocal2;
    tLocal16.n20 = nLocal3;
    tLocal16.n30 = g_0000000145FF26C0;
    *(Object_14185A1A0_3*)pArg1 = *(Object_14185A1A0_3*)(&tLocal16);
    return pArg1;
}
