// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442CF070;
struct Object_1442CF070_1;
struct Object_1442CF070_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xC];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_1442CF070
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xC];
    int n14;                                // 0x14
    int n18;                                // 0x18
};

// 0x00000001442CF070
int sub_00000001442CF070(Object_1442CF070* pArg1, Object_1442CF070_1* pArg2)
{
    return pArg1->n04 == pArg2->n04 && pArg1->n00 == pArg2->n00 && pArg1->n18 == pArg2->n18 && pArg1->n14 == pArg2->n14 ? 1 : 0;
}
