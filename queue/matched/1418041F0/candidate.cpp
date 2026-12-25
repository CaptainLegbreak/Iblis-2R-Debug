// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>
typedef struct Entry32_16_16 Entry32_16_16;


typedef struct Object_1418041F0 Object_1418041F0;
typedef struct Object_1418041F0_1 Object_1418041F0_1;
struct Entry32_16_16
{
    __m128 n00;
    __m128 n10;
};
struct Object_1418041F0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1418041F0_1
{
    long long _unk0x00[8];
};

extern __m128 g_0000000145FEB0A0;   // 0x0000000145FEB0A0
extern __m128 g_0000000145FEB0C0;   // 0x0000000145FEB0C0

// 0x00000001418041F0
void* sub_00000001418041F0(void* pArg1, Object_1418041F0* pArg2)
{
    __m128 nLocal1 = _mm_movelh_ps(pArg2->n00, pArg2->n10);
    __m128 nLocal2 = nLocal1;
    __m128 nLocal3 = _mm_movehl_ps(pArg2->n10, pArg2->n00);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = _mm_and_ps(pArg2->n20, g_0000000145FEB0C0);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = _mm_shuffle_ps(nLocal2, nLocal6, 200);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = _mm_shuffle_ps(nLocal2, nLocal6, 221);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = _mm_shuffle_ps(nLocal4, nLocal6, 232);
    __m128 nLocal12 = nLocal11;
    Entry32_16_16 aLocal13[] = 
    {
        {nLocal8, nLocal10},
        {nLocal12, g_0000000145FEB0A0}
    };
    *(Object_1418041F0_1*)pArg1 = *(Object_1418041F0_1*)aLocal13;
    return pArg1;
}
