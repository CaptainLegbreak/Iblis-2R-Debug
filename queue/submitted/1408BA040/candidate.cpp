// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408BA040;
struct UNIT;
struct Object_1408BA040
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0

// 0x00000001408BA040
void* sub_00000001408BA040(void* pArg1, Object_1408BA040* pArg2, UNIT* pArg3)
{
    pArg2->n00 = UnitGetGameX(pArg3);
    pArg2->n04 = UnitGetGameY(pArg3);
    return pArg2;
}
