// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140DCE930;
struct Object_140DCE930_1;
struct D2GameStrc;
struct Object_140DCE930
{
    void* p00;                          // 0x00
};
struct Object_140DCE930_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct D2GameStrc
{
    char _unk0x00[0x102];
    unsigned char nCreatorLevel;        // 0x102
    unsigned char nLvlDiff;             // 0x103
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int PLRSAVE2_ReadStatsEx(void*, void*, void*, void*, int);   // 0x0000000140DCE690
// iblis: differs the types here are placeholders, and the code is the same
int BITMANIP_SumByteTable(void*, int);   // 0x00000001419F43D0
// iblis: differs the types here are placeholders, and the code is the same
int abs(int);   // 0x0000000143AAECE0

// 0x0000000140DCE930
int PLRSAVE2_ReadStats(D2GameStrc* pArg1, void* pArg2, Object_140DCE930* pArg3, void* pArg4, unsigned int nArg5, int nArg6)
{
    if (nArg5 > 94)
    {
        return PLRSAVE2_ReadStatsEx(pArg1, pArg2, pArg3, pArg4, nArg5);
    }
    int nLocal1 = (nArg6 + 7) / 8;
    Object_140DCE930_1* pLocal2 = (Object_140DCE930_1*)pArg3->p00;
    if ((char*)pLocal2 + nLocal1 + 2 > pArg4)
    {
        return 18;
    }
    unsigned short nLocal3 = pLocal2->n00;
    pLocal2 = (Object_140DCE930_1*)(&pLocal2->n02);
    if (nLocal3 != 0x6667)
    {
        return 18;
    }
    void* pLocal4 = pLocal2;
    pLocal2 = (Object_140DCE930_1*)(&((char*)pLocal2)[nLocal1]);
    if ((int*)pLocal2 + BITMANIP_SumByteTable(pLocal4, nLocal1) > pArg4)
    {
        return 18;
    }
    void* pLocal5 = pLocal2;
    int nLocal6 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < nArg6; ++nLocal7)
    {
        if (((unsigned char*)pLocal4)[nLocal7 >> 3] & ((int*)gdwBitMasks)[nLocal7 & 7])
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
    pArg3->p00 = (int*)pLocal2 + nLocal6;
    if (pArg1->nLvlDiff != 255 && pArg1->nCreatorLevel != 255 && abs(STATLIST_GetUnitBaseStat((UNIT*)pArg2, 12, 0) - pArg1->nCreatorLevel) > pArg1->nLvlDiff)
    {
        return 18;
    }
    return 0;
}
