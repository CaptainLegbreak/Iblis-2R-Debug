// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>


typedef struct Object_141805550 Object_141805550;
typedef struct Object_141805550_1 Object_141805550_1;
typedef struct Object_141805550_2 Object_141805550_2;
typedef struct Object_141805550_3 Object_141805550_3;
struct Object_141805550
{
    __m128 n00;                         // 0x00
};
struct Object_141805550_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_141805550_2
{
    __m128 n00;                         // 0x00
};
struct Object_141805550_3
{
    long long _unk0x00[8];
};

extern __m128 g_0000000145FEB0C0;   // 0x0000000145FEB0C0
extern __m128 g_0000000145FEDCF0;   // 0x0000000145FEDCF0

// 0x0000000141805550
void* sub_0000000141805550(void* pArg1, Object_141805550* pArg2, Object_141805550_2* pArg3)
{
    __m128 nLocal1 = g_0000000145FEDCF0;
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = _mm_add_ps(pArg2->n00, pArg2->n00);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = _mm_mul_ps(pArg2->n00, nLocal4);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = _mm_shuffle_ps(nLocal6, nLocal6, 193);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = _mm_and_ps(nLocal8, g_0000000145FEB0C0);
    nLocal8 = nLocal9;
    __m128 nLocal10 = _mm_shuffle_ps(nLocal6, nLocal6, 218);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = _mm_and_ps(nLocal11, g_0000000145FEB0C0);
    nLocal11 = nLocal12;
    __m128 nLocal13 = _mm_sub_ps(nLocal2, nLocal8);
    __m128 nLocal14 = nLocal13;
    __m128 nLocal15 = _mm_sub_ps(nLocal14, nLocal11);
    nLocal14 = nLocal15;
    __m128 nLocal16 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 208);
    nLocal8 = nLocal16;
    __m128 nLocal17 = _mm_shuffle_ps(nLocal4, nLocal4, 230);
    nLocal11 = nLocal17;
    __m128 nLocal18 = _mm_mul_ps(nLocal8, nLocal11);
    nLocal8 = nLocal18;
    __m128 nLocal19 = _mm_shuffle_ps(pArg2->n00, pArg2->n00, 255);
    nLocal11 = nLocal19;
    __m128 nLocal20 = _mm_shuffle_ps(nLocal4, nLocal4, 201);
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = _mm_mul_ps(nLocal11, nLocal21);
    nLocal11 = nLocal22;
    __m128 nLocal23 = _mm_add_ps(nLocal8, nLocal11);
    __m128 nLocal24 = nLocal23;
    __m128 nLocal25 = _mm_sub_ps(nLocal8, nLocal11);
    __m128 nLocal26 = nLocal25;
    __m128 nLocal27 = _mm_shuffle_ps(nLocal24, nLocal26, 73);
    nLocal8 = nLocal27;
    __m128 nLocal28 = _mm_shuffle_ps(nLocal8, nLocal8, 120);
    nLocal8 = nLocal28;
    __m128 nLocal29 = _mm_shuffle_ps(nLocal24, nLocal26, 160);
    nLocal11 = nLocal29;
    __m128 nLocal30 = _mm_shuffle_ps(nLocal11, nLocal11, 136);
    nLocal11 = nLocal30;
    __m128 nLocal31 = _mm_shuffle_ps(nLocal14, nLocal8, 76);
    nLocal6 = nLocal31;
    __m128 nLocal32 = _mm_shuffle_ps(nLocal6, nLocal6, 120);
    nLocal6 = nLocal32;
    Object_141805550_1 tLocal33;
    tLocal33.n00 = nLocal6;
    __m128 nLocal34 = _mm_shuffle_ps(nLocal14, nLocal8, 237);
    nLocal6 = nLocal34;
    __m128 nLocal35 = _mm_shuffle_ps(nLocal6, nLocal6, 114);
    nLocal6 = nLocal35;
    tLocal33.n10 = nLocal6;
    __m128 nLocal36 = _mm_shuffle_ps(nLocal11, nLocal14, 228);
    nLocal6 = nLocal36;
    tLocal33.n20 = nLocal6;
    tLocal33.n30 = pArg3->n00;
    *(Object_141805550_3*)pArg1 = *(Object_141805550_3*)(&tLocal33);
    return pArg1;
}
