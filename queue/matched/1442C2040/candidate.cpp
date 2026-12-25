// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C2040;
struct Object_1442C2040
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001442C2040
int sub_00000001442C2040(Object_1442C2040* pArg1)
{
    return pArg1->n00 != -1 && pArg1->n04 != -1 ? 1 : 0;
}
