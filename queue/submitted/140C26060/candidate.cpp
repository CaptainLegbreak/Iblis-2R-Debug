// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920

// 0x0000000140C26060
void SUNITDMG_ApplyDamageTargetAc(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140912590(pArg1, 120, 0);
    if (nLocal1)
    {
        int nLocal2 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, 31, 0);
        int nLocal3 = nLocal1;
        int nLocal4 = nLocal2 + nLocal3;
        if (nLocal4 < 0)
        {
            nLocal4 = 0;
        }
        STATLIST_SetUnitStat((UNIT*)pArg2, 31, nLocal4, 0);
    }
}
