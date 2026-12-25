// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_142FABB60;
struct Object_142FABB60_1;
struct Object_142FABB60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_142FABB60
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000142FB4C30(void*);   // 0x0000000142FB4C30
void* sub_0000000142FB4C40(void*);   // 0x0000000142FB4C40

// 0x0000000142FABB60
void* sub_0000000142FABB60(Object_142FABB60* pArg1, Object_142FABB60_1* pArg2)
{
    *(Vector4*)pArg1 = *(Vector4*)sub_0000000142FB4C30(&pArg2->n00);
    pArg1->n10 = sub_000000014066A710(sub_0000000142FB4C40(&pArg2->n10));
    return pArg1;
}
