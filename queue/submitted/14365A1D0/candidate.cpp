// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14365A1D0;
struct Object_14365A1D0_1;
struct Object_14365A1D0_1
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_14365A1D0
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};

// 0x000000014365A1D0
bool sub_000000014365A1D0(void* pArg1, Object_14365A1D0* pArg2, Object_14365A1D0_1* pArg3)
{
    return pArg2->n04 > pArg3->n04;
}
