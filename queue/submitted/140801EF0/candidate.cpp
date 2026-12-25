// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x0000000140801EF0
bool UnitsAreWithinRangeOfHavingLeapt(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = 1;
    int nLocal2 = UnitGetGameX(pArg1);
    int nLocal3 = sub_0000000143AAECE0(nLocal2 - UnitGetGameX(pArg2));
    int nLocal4 = UnitGetGameY(pArg1);
    int nLocal5 = sub_0000000143AAECE0(nLocal4 - UnitGetGameY(pArg2));
    return nLocal3 <= nLocal1 && nLocal5 <= nLocal1;
}
