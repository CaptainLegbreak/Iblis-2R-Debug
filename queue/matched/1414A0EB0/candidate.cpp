// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414A0EB0;
struct Object_1414A0EB0_1;
struct Object_1414A0EB0_2;
struct Object_1414A0EB0
{
    __m128 n00;                         // 0x00
};
struct Object_1414A0EB0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1414A0EB0_2
{
    void* p00;                          // 0x00
};

void sub_000000014186B920(void*, void*, void*, unsigned char);   // 0x000000014186B920

// 0x00000001414A0EB0
void sub_00000001414A0EB0(void* pArg1, Object_1414A0EB0_2* pArg2, Object_1414A0EB0* pArg3, Object_1414A0EB0_1* pArg4)
{
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal2 = pArg4->n00;
    sub_000000014186B920(pArg2->p00, &nLocal2, &nLocal1, 1);
}
