// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C6ED0;
struct Object_1434C6ED0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x54];
    int an64[1];                            // 0x64
};

// 0x00000001434C6ED0
int sub_00000001434C6ED0(Object_1434C6ED0* pArg1)
{
    return pArg1->an64[pArg1->n0C];
}
