// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void NPCMENU_StateMissileBurst(void*, int, int);   // 0x0000000140693EA0
int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0

// 0x00000001406940D0
void sub_00000001406940D0(UNIT* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == 0)
        return;
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (nLocal1 != 3 || !sub_00000001409FB8D0(pArg1, 2))
        return;
    NPCMENU_StateMissileBurst(pArg1, 195, StatsGetCurrentStat(pArg1, 12, 0) >> 1);
}
