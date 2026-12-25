// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D58710;
struct Object_142D58710
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000142D58710
bool sub_0000000142D58710(Object_142D58710* pArg1)
{
    return pArg1->n00 >= 0 && pArg1->n00 < 18 && pArg1->n04 >= 0 && pArg1->n04 < 18;
}
