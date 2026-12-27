// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0

// 0x0000000140E904D0
int sub_0000000140E904D0(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetGameX(pArg1) - nArg2;
    int nLocal2 = UnitGetGameY(pArg1) - nArg3;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    if (nLocal1 > nLocal2)
        return (nLocal2 + nLocal1 * 2) / 2;
    else
        return (nLocal1 + nLocal2 * 2) / 2;
}
