// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x0000000140BEA2D0
void EVENTS_StaminaRegen(void* pArg1, void* pArg2)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 10, 0);
    int nLocal2 = 8;
    int nLocal3 = StatsGetCurrentStat((UNIT*)pArg2, 28, 0);
    int nLocal4 = UnitGetMode((UNIT const*)pArg2);
    switch (nLocal4)
    {
    case 1:
    case 5:
        break;
    case 6:
        ++nLocal2;
        break;
    case 2:
        ++nLocal2;
        break;
    default:
        if (nLocal3 >= 1000)
        {
            break;
        }
        return;
    }
    int nLocal5 = STATLIST_GetMaxStaminaFromUnit((UNIT*)pArg2);
    if (nLocal1 < nLocal5)
    {
        int nLocal6 = nLocal5 >> nLocal2;
        if (nLocal3)
        {
            nLocal6 += nLocal6 * nLocal3 / 100;
        }
        nLocal6 = nLocal6;
        nLocal1 += nLocal6;
        if (nLocal1 > nLocal5)
        {
            nLocal1 = nLocal5;
        }
        STATLIST_SetUnitStat((UNIT*)pArg2, 10, nLocal1, 0);
    }
}
