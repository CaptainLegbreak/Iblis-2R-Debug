// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C4B90;
struct Object_1419C4B90_1;
struct Object_1419C4B90_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1419C4B90
{
    char _unk0x00[0x8];
    Object_1419C4B90_1* p08;                // 0x08
};

// 0x00000001419C4B90
int sub_00000001419C4B90(Object_1419C4B90* pArg1)
{
    return pArg1->p08 ? pArg1->p08->n28 - 1 : 0;
}
