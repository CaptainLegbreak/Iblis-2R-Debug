// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1435432B0;
struct Object_1435432B0_1;
struct Object_1435432B0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1435432B0
{
    char _unk0x00[0x10];
};

// 0x00000001435432B0
void sub_00000001435432B0(Object_1435432B0*** pArg1, Object_1435432B0_1* pArg2)
{
    memcpy(**pArg1, (const void*)(&pArg2->n00), 16);
    ++**pArg1;
}
