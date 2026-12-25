// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141105310;
struct Object_141105310_1;
struct Object_141105310_2;
struct Object_141105310_3;
struct Object_141105310
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_141105310_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141105310_2
{
    __m128 n00;                         // 0x00
};
struct Object_141105310_3
{
    __m128 n00;                         // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410F1120(void*);   // 0x00000001410F1120

// 0x0000000141105310
void* sub_0000000141105310(Object_141105310* pArg1, Object_141105310_1* pArg2)
{
    pArg1->n10 = pArg2->n10;
    if (pArg1->n10)
    {
        void* pLocal1 = pArg2;
        Object_141105310_2* pLocal2 = (Object_141105310_2*)sub_0000000140335550((void*)16, &pArg1->n00);
        pLocal2->n00 = ((Object_141105310_3*)sub_00000001410F1120(pLocal1))->n00;
    }
    return pArg1;
}
