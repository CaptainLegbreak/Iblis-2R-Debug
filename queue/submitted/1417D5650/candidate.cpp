// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1417D5650;
struct Object_1417D5650_1;
struct Object_1417D5650_2;
struct Object_1417D5650_3;
struct Object_1417D5650_4;
struct Object_1417D5650_5;
struct Object_1417D5650_6;
struct Object_1417D5650
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5650_1
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5650_2
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5650_3
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5650_4
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5650_5
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5650_6
{
    __m128 n00;                         // 0x00
};


// 0x00000001417D5650
void sub_00000001417D5650(Object_1417D5650_3* pArg1, Object_1417D5650_4* pArg2, Object_1417D5650_5* pArg3, Object_1417D5650_6* pArg4, Object_1417D5650* pArg5, Object_1417D5650_1* pArg6, Object_1417D5650_2* pArg7)
{
    __m128 nLocal1 = _mm_unpacklo_ps(pArg5->n00, pArg6->n00);
    __m128 nLocal2 = _mm_unpacklo_ps(pArg7->n00, pArg7->n00);
    __m128 nLocal3 = _mm_unpackhi_ps(pArg5->n00, pArg6->n00);
    __m128 nLocal4 = _mm_unpackhi_ps(pArg7->n00, pArg7->n00);
    pArg1->n00 = _mm_shuffle_ps(nLocal1, nLocal2, 4);
    pArg2->n00 = _mm_shuffle_ps(nLocal1, nLocal2, 174);
    pArg3->n00 = _mm_shuffle_ps(nLocal3, nLocal4, 4);
    pArg4->n00 = _mm_shuffle_ps(nLocal3, nLocal4, 174);
}
