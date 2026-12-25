// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436536A0;
struct Object_1436536A0_1;
struct Object_1436536A0_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_1436536A0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};

// 0x00000001436536A0
bool sub_00000001436536A0(Object_1436536A0* pArg1, Object_1436536A0_1* pArg2)
{
    return pArg1->n00 < pArg2->n00 || pArg1->n00 == pArg2->n00 && pArg1->n04 < pArg2->n04;
}
