// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140BD4A90;
struct Object_140BD4A90_1;
struct Object_140BD4A90_2;
struct Object_140BD4A90
{
    int n00;                            // 0x00
};
struct Object_140BD4A90_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_140BD4A90_2
{
    char _unk0x00[0x102];
    unsigned char n102;                 // 0x102
    unsigned char n103;                 // 0x103
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x0000000140BD4A90
int PLRSAVE_ReadLegacyStats(Object_140BD4A90_2* pArg1, void* pArg2, Object_140BD4A90_1* pArg3, int nArg4, void*, Object_140BD4A90* pArg6)
{
    int nLocal1 = 3;
    int nLocal2 = 0;
    pArg6->n00 = 0;
    unsigned short nLocal3 = pArg3->n00;
    if (nLocal3 != 0x6667)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADCHARSTATS\n");
        return 4;
    }
    pArg3 = (Object_140BD4A90_1*)(&pArg3->n02);
    nLocal2 = (int)((long long)nLocal2 + 2);
    void* pLocal4 = pArg3;
    void* pLocal5 = &pArg3->n03;
    int nLocal6 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < nArg4; ++nLocal7)
    {
        if (((unsigned char*)pLocal4)[nLocal7 / 8] & 1 << (nLocal7 & 7))
        {
            int nLocal8 = ((int*)pLocal5)[nLocal6];
            ++nLocal6;
            int nLocal9 = nLocal8;
            STATLIST_SetUnitStat((UNIT*)pArg2, nLocal7, nLocal9, 0);
        }
        else
        {
            STATLIST_SetUnitStat((UNIT*)pArg2, nLocal7, 0, 0);
        }
    }
    nLocal2 += 3;
    nLocal2 = (int)(long long)((long long)nLocal6 * 4 + (long long)nLocal2);
    int nLocal10 = STATLIST_GetMaxStaminaFromUnit((UNIT*)pArg2);
    STATLIST_SetUnitStat((UNIT*)pArg2, 10, nLocal10, 0);
    pArg6->n00 = nLocal2;
    if (pArg1->n103 != 255 && pArg1->n102 != 255 && sub_0000000143AAECE0(STATLIST_GetUnitBaseStat((UNIT*)pArg2, 12, 0) - pArg1->n102) > pArg1->n103)
    {
        return 4;
    }
    return 0;
}
