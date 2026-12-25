// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14184C5F0;
struct Object_14184C5F0_1;
struct Object_14184C5F0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    __m128 n10;                         // 0x10
};
struct Object_14184C5F0_1
{
    __m128 n00;                         // 0x00
};


// 0x000000014184C5F0
void sub_000000014184C5F0(Object_14184C5F0* pArg1, void* pArg2, int nArg3, Object_14184C5F0_1* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n10 = pArg4->n00;
}
