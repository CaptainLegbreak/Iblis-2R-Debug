// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418AFA50;
struct Object_1418AFA50_1;
struct Object_1418AFA50
{
    __m128 n00;                         // 0x00
};
struct Object_1418AFA50_1
{
    __m128 n00;                         // 0x00
};


// 0x00000001418AFA50
bool sub_00000001418AFA50(Object_1418AFA50* pArg1, Object_1418AFA50_1* pArg2)
{
    __m128 nLocal2 = _mm_cmple_ps(pArg1->n00, pArg2->n00);
    return (_mm_movemask_ps(nLocal2) & 7) == 7;
}
