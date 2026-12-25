// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_142C8A450;
struct Object_142C8A450_1;
struct Object_142C8A450_2;
struct Object_142C8A450_3;
struct Object_142C8A450
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_142C8A450_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142C8A450_2
{
    __m128 n00;                         // 0x00
};
struct Object_142C8A450_3
{
    __m128 n00;                         // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x0000000142C8A450
void* sub_0000000142C8A450(Object_142C8A450* pArg1, Object_142C8A450_1* pArg2)
{
    pArg1->n10 = pArg2->n10;
    if (pArg1->n10)
    {
        Object_142C8A450_3* pLocal1 = (Object_142C8A450_3*)pArg2;
        Object_142C8A450_2* pLocal2 = (Object_142C8A450_2*)sub_0000000140335550((void*)16, &pArg1->n00);
        pLocal2->n00 = pLocal1->n00;
    }
    return pArg1;
}
