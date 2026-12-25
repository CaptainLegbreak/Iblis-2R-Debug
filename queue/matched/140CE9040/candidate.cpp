// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
int sub_0000000140CCE0E0(int, int);   // 0x0000000140CCE0E0

// 0x0000000140CE9040
int Handle_CCMD_WALKTORUN(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = sub_0000000140CCE0E0(nArg4, 1);
    if (nLocal1)
    {
        return nLocal1;
    }
    if (!UnitGetType((UNIT*)pArg2) && UnitGetMode((UNIT const*)pArg2) == 2 && StatsGetCurrentStat((UNIT*)pArg2, 10, 0))
    {
        UNITS_ChangeAnimMode((UNIT*)pArg2, 3);
    }
    return 0;
}
