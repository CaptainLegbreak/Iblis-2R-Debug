// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409034F0;
struct Object_1409034F0
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};

// 0x00000001409034F0
int sub_00000001409034F0(Object_1409034F0* pArg1)
{
    return pArg1->n40 != -1 ? 1 : 0;
}
