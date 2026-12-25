// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14355FC80;
struct Object_14355FC80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
};

void* sub_0000000143537330();   // 0x0000000143537330
void* sub_00000001435604E0(void*, void*);   // 0x00000001435604E0

// 0x000000014355FC80
void* sub_000000014355FC80(Object_14355FC80* pArg1)
{
    sub_00000001435604E0(&pArg1->n00, sub_0000000143537330());
    __stosb((unsigned char*)(&pArg1->n18), 0, 16);
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    return pArg1;
}
