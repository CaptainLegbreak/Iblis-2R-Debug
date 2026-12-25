// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141100A00;
struct Object_141100A00_1;
struct Object_141100A00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    __m128 n10;                         // 0x10
};
struct Object_141100A00_1
{
    __m128 n00;                         // 0x00
};


// 0x0000000141100A00
void* sub_0000000141100A00(Object_141100A00* pArg1, void* pArg2, void* pArg3, Object_141100A00_1* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = pArg4->n00;
    return pArg1;
}
