// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int sub_0000000140916110(UNIT*);   // 0x0000000140916110

// 0x00000001407568D0
void sub_00000001407568D0(int nArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    STATLIST_SetUnitStat(pLocal1, 9, sub_0000000140916110(pLocal1) * nArg1, 0);
    STATLIST_SetUnitStat(pLocal1, 8, sub_0000000140916110(pLocal1), 0);
}
