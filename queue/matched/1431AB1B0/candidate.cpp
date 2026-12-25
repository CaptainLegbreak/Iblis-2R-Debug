// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1431AB1B0;
struct Object_1431AB1B0_1;
struct Object_1431AB1B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1431AB1B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
};

// 0x00000001431AB1B0
void sub_00000001431AB1B0(Object_1431AB1B0_1* pArg1, void* pArg2)
{
    Object_1431AB1B0 tLocal1;
    tLocal1.n00 = pArg1->n00;
    tLocal1.n04 = pArg1->n04;
    memcpy(pArg2, (const void*)(&tLocal1), 16);
}
