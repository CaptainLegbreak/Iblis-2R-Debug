// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C1430;
struct Object_1403C1430
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

// 0x00000001403C1430
int sub_00000001403C1430(Object_1403C1430* pArg1)
{
    return pArg1->n0C - pArg1->n04;
}
