// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void NPCMENU_StateMissileBurst(void*, int, int);   // 0x0000000140693EA0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0

// 0x00000001406941B0
void NPCMENU_StateBurstNeutral(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if ((nLocal1 != 3 && nLocal1) || !sub_00000001409FB8D0(pArg1, 2))
    {
        return;
    }
    NPCMENU_StateMissileBurst(pArg1, 225, StatsGetCurrentStat((UNIT*)pArg1, 12, 0));
}
