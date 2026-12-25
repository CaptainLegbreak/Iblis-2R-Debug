// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1410F36A0;
struct Object_1410F36A0_1;
struct Object_1410F36A0_2;
struct Object_1410F36A0
{
    __m128 n00;                         // 0x00
};
struct Object_1410F36A0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1410F36A0_2
{
    __m128 n00;                         // 0x00
};

void* sub_00000001410E2B70(void*);   // 0x00000001410E2B70

// 0x00000001410F36A0
void sub_00000001410F36A0(Object_1410F36A0_1* pArg1, Object_1410F36A0_2* pArg2)
{
    __m128 nLocal1 = ((Object_1410F36A0*)sub_00000001410E2B70(pArg1))->n00;
    pArg1->n00 = ((Object_1410F36A0*)sub_00000001410E2B70(pArg2))->n00;
    pArg2->n00 = ((Object_1410F36A0*)sub_00000001410E2B70(&nLocal1))->n00;
}
