// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int PATH_GetDirectionBetweenPoints(int, int, int, int);   // 0x0000000140A65140

// 0x00000001409FBDE0
int sub_00000001409FBDE0(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    return PATH_GetDirectionBetweenPoints(nLocal1, nLocal2, nArg2, nArg3);
}
