// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A2890;
struct UNIT;
struct Object_1409A2890
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041DF40(int);   // 0x000000014041DF40

// 0x00000001409A2890
int sub_00000001409A2890(UNIT* pArg1, Object_1409A2890* pArg2, int nArg3)
{
    int nLocal1 = sub_000000014041DF40(pArg2->n00 - UnitGetGameX(pArg1));
    int nLocal2 = sub_000000014041DF40(pArg2->n04 - UnitGetGameY(pArg1));
    return nLocal1 * nLocal1 + nLocal2 * nLocal2 <= nArg3 * nArg3 ? 1 : 0;
}
