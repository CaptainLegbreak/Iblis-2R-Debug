// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418FB0F0;
struct Object_1418FB0F0_1;
struct Object_1418FB0F0_2;
struct Object_1418FB0F0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    Object_1418FB0F0_2* p28;            // 0x28
};
struct Object_1418FB0F0_1
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
};
struct Object_1418FB0F0_2
{
    char _unk0x00[0x10];
    Object_1418FB0F0_1* p10;            // 0x10
};

float sub_0000000141902600(void*, void*);   // 0x0000000141902600

// 0x00000001418FB0F0
float sub_00000001418FB0F0(void* pArg1, Object_1418FB0F0* pArg2)
{
    void* pLocal1 = pArg2->p10;
    __m128 nLocal2 = pArg2->p28->p10->n40;
    return sub_0000000141902600(pLocal1, &nLocal2);
}
