// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140DB0840(void*, int);   // 0x0000000140DB0840

// 0x0000000140BB1D50
int sub_0000000140BB1D50(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 4, 0);
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        int nLocal3 = 25;
        int nLocal4 = nLocal1 * nLocal3 / 100;
        int nLocal5 = 0;
        for (; nLocal5 < nLocal4; ++nLocal5)
        {
            sub_0000000140DB0840(pArg2, nLocal2);
        }
    }
    return 1;
}
