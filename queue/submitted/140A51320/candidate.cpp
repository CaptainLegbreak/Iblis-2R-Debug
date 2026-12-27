// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0xD8];
    int nD8;                                // 0xD8
    char _unk0xDC[0x33];
    unsigned char nMinDamage;           // 0x10F
    unsigned char nMaxDamage;           // 0x110
    unsigned char n111;                     // 0x111
    unsigned char n112;                     // 0x112
    unsigned char n113;                     // 0x113
    unsigned char n114;                     // 0x114
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int sub_0000000140A42290(void*);   // 0x0000000140A42290
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A51320
void sub_0000000140A51320(UNIT* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140A41D30(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3;
    D2ItemsTxt* pLocal4 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal2, nLocal1, &nLocal3);
    if (!pLocal4)
        return;
    switch (nArg2)
    {
    case 16:
    case 31:
        if (ITEMSIsA(pArg1, 50) && pLocal4->nD8 != 0)
        {
            int nLocal5 = STATLIST_GetUnitBaseStat(pArg1, 31, 0);
            if (nLocal5 <= pLocal4->nD8)
                nLocal5 = pLocal4->nD8 + 1;
            STATLIST_SetUnitStat(pArg1, 31, nLocal5, 0);
        }
        break;
    case 17:
    case 22:
        if (ITEMSIsA(pArg1, 45))
        {
            int nLocal6 = STATLIST_GetUnitBaseStat(pArg1, 22, 0);
            if (pLocal4->nMaxDamage && nLocal6 < pLocal4->nMaxDamage)
                STATLIST_SetUnitStat(pArg1, 22, pLocal4->nMaxDamage, 0);
            nLocal6 = STATLIST_GetUnitBaseStat(pArg1, 24, 0);
            if (pLocal4->n114 && nLocal6 < pLocal4->n114)
                STATLIST_SetUnitStat(pArg1, 24, pLocal4->n114, 0);
            nLocal6 = STATLIST_GetUnitBaseStat(pArg1, 160, 0);
            if (sub_0000000140A42290(pArg1) && pLocal4->n112 && nLocal6 < pLocal4->n112)
                STATLIST_SetUnitStat(pArg1, 160, pLocal4->n112, 0);
        }
        break;
    case 18:
    case 21:
        if (ITEMSIsA(pArg1, 45))
        {
            int nLocal7 = STATLIST_GetUnitBaseStat(pArg1, 21, 0);
            if (pLocal4->nMinDamage && nLocal7 < pLocal4->nMinDamage)
                STATLIST_SetUnitStat(pArg1, 21, pLocal4->nMinDamage, 0);
            nLocal7 = STATLIST_GetUnitBaseStat(pArg1, 23, 0);
            if (pLocal4->n113 && nLocal7 < pLocal4->n113)
                STATLIST_SetUnitStat(pArg1, 23, pLocal4->n113, 0);
            nLocal7 = STATLIST_GetUnitBaseStat(pArg1, 159, 0);
            if (sub_0000000140A42290(pArg1) && pLocal4->n111 && nLocal7 < pLocal4->n111)
                STATLIST_SetUnitStat(pArg1, 159, pLocal4->n111, 0);
        }
    }
}
