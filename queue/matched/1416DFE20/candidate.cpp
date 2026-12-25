// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416DFE20;
struct Object_1416DFE20_1;
struct Object_1416DFE20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1416DFE20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x00000001416DFE20
bool sub_00000001416DFE20(Object_1416DFE20* pArg1, Object_1416DFE20_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04 && pArg1->n08 == pArg2->n08;
}
