// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E4B0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

// 0x000000014041E4B0
int sub_000000014041E4B0(Object_14041E4B0* pArg1)
{
    return pArg1->n04 + pArg1->n0C;
}
