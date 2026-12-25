// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_142D0C870;
struct Object_142D0C870_1;
struct Object_142D0C870
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142D0C870_1
{
    __m128 n00;                         // 0x00
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690

// 0x0000000142D0C870
void sub_0000000142D0C870(Object_142D0C870* pArg1, Object_142D0C870_1* pArg2)
{
    __m128 nLocal1 = bcVecSet(pArg1->f00, pArg1->f04, 12.0f * pArg1->f08, pArg1->f0C);
    pArg2->n00 = nLocal1;
}
