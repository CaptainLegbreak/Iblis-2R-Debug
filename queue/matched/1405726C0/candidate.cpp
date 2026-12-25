// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405726C0;
struct Object_1405726C0_1;
struct Object_1405726C0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
};
struct Object_1405726C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
};

// 0x00000001405726C0
bool sub_00000001405726C0(Object_1405726C0* pArg1, Object_1405726C0_1* pArg2)
{
    return pArg1->n04 == pArg2->n04 && pArg1->n08 == pArg2->n08 && pArg1->n20 == pArg2->n20;
}
