// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C6510;
struct Object_1409C6510
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

// 0x00000001409C6510
bool sub_00000001409C6510(int* pArg1, Object_1409C6510* pArg2)
{
    return pArg2->n04 == *pArg1;
}
