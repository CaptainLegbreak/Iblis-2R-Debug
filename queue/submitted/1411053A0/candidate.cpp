// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1411053A0;
struct Object_1411053A0_1;
struct Object_1411053A0_2;
struct Object_1411053A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1411053A0_1
{
    __m128 n00;                         // 0x00
};
struct Object_1411053A0_2
{
    __m128 n00;                         // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001411053A0
void* sub_00000001411053A0(Object_1411053A0* pArg1, Object_1411053A0_2* pArg2)
{
    pArg1->n10 = 1;
    Object_1411053A0_1* pLocal1 = (Object_1411053A0_1*)sub_0000000140335550((void*)16, &pArg1->n00);
    pLocal1->n00 = pArg2->n00;
    return pArg1;
}
