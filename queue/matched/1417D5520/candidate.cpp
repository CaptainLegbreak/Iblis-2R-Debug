// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1417D5520;
struct Object_1417D5520_1;
struct Object_1417D5520_2;
struct Object_1417D5520_3;
struct Object_1417D5520_4;
struct Object_1417D5520_5;
struct Object_1417D5520_6;
struct Object_1417D5520
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5520_1
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5520_2
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5520_3
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5520_4
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5520_5
{
    __m128 n00;                         // 0x00
};
struct Object_1417D5520_6
{
    __m128 n00;                         // 0x00
};


// 0x00000001417D5520
void sub_00000001417D5520(Object_1417D5520_4* pArg1, Object_1417D5520_5* pArg2, Object_1417D5520_6* pArg3, Object_1417D5520* pArg4, Object_1417D5520_2* pArg5, Object_1417D5520_1* pArg6, Object_1417D5520_3* pArg7)
{
    __m128 nLocal1 = _mm_unpacklo_ps(pArg4->n00, pArg6->n00);
    __m128 nLocal2 = _mm_unpacklo_ps(pArg5->n00, pArg7->n00);
    __m128 nLocal3 = _mm_unpackhi_ps(pArg4->n00, pArg6->n00);
    __m128 nLocal4 = _mm_unpackhi_ps(pArg5->n00, pArg7->n00);
    pArg1->n00 = _mm_unpacklo_ps(nLocal1, nLocal2);
    pArg2->n00 = _mm_unpackhi_ps(nLocal1, nLocal2);
    pArg3->n00 = _mm_unpacklo_ps(nLocal3, nLocal4);
}
