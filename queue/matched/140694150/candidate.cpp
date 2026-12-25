// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void NPCMENU_StateMissileBurst(void*, int, int);   // 0x0000000140693EA0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x0000000140694150
void NPCMENU_StateBurst(void* pArg1, int nArg2, int nArg3)
{
    if (!nArg3)
    {
        return;
    }
    if (UnitGetMode((UNIT const*)pArg1) != 3)
    {
        NPCMENU_StateMissileBurst(pArg1, 195, StatsGetCurrentStat((UNIT*)pArg1, 12, 0) >> 1);
    }
}
