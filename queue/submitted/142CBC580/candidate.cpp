// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_142CBC580;
struct Object_142CBC580_1;
struct Object_142CBC580
{
    __m128 n00;                         // 0x00
};
struct Object_142CBC580_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000142CBC580
void* sub_0000000142CBC580(Object_142CBC580* pArg1, Object_142CBC580_1* pArg2)
{
    pArg1->n00 = _mm_div_ps(pArg1->n00, pArg2->n00);
    return pArg1;
}
