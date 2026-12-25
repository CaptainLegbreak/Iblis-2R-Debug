// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20

// 0x00000001409FB970
int sub_00000001409FB970(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = nLocal1 - UnitGetGameX(pArg2);
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    return nLocal2;
}
