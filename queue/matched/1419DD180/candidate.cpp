// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419DD180;
struct Object_1419DD180
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

// 0x00000001419DD180
bool sub_00000001419DD180(int* pArg1, Object_1419DD180* pArg2)
{
    return pArg2->n28 == *pArg1;
}
