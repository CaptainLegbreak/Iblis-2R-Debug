// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int SUNITDMG_IsHitSuccessful(void*, void*, int, int);   // 0x0000000140C1E060

// 0x0000000140C31D00
int MISSMODE_RollMissileHit(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    if (pArg3)
    {
        nLocal1 += StatsGetCurrentStat((UNIT*)pArg3, 19, 0);
    }
    if (SUNITDMG_IsHitSuccessful(pArg1, pArg2, nLocal1, 1))
    {
        return 1;
    }
    return 0;
}
