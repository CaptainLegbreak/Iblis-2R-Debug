// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C4A60;
struct Object_1419C4A60_1;
struct Object_1419C4A60_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_1419C4A60
{
    char _unk0x00[0x8];
    Object_1419C4A60_1* p08;                // 0x08
};

// 0x00000001419C4A60
int sub_00000001419C4A60(Object_1419C4A60* pArg1)
{
    return pArg1->p08 ? pArg1->p08->n20 : 0;
}
