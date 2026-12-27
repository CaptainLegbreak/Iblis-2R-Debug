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
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int sub_0000000140A42290(void*);   // 0x0000000140A42290
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B1D2F0
void sub_0000000140B1D2F0(unsigned char nArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1;
    D2ItemsTxt* pLocal2 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nArg1, sub_0000000140A41D30(pArg2), &nLocal1);
    if (!pLocal2)
        return;
    switch (nArg3)
    {
    case 16:
    case 31:
        if (ITEMSIsA(pArg2, 50) && pLocal2->nD8 != 0)
        {
            int nLocal3 = STATLIST_GetUnitBaseStat(pArg2, 31, 0);
            if (nLocal3 <= pLocal2->nD8)
                nLocal3 = pLocal2->nD8 + 1;
            STATLIST_SetUnitStat(pArg2, 31, nLocal3, 0);
        }
        break;
    case 17:
    case 22:
        if (ITEMSIsA(pArg2, 45))
        {
            if (pLocal2->nMaxDamage)
                STATLIST_SetUnitStat(pArg2, 22, pLocal2->nMaxDamage, 0);
            if (pLocal2->n114)
                STATLIST_SetUnitStat(pArg2, 24, pLocal2->n114, 0);
            if (sub_0000000140A42290(pArg2) && pLocal2->n112)
                STATLIST_SetUnitStat(pArg2, 160, pLocal2->n112, 0);
        }
        break;
    case 18:
    case 21:
        if (ITEMSIsA(pArg2, 45))
        {
            if (pLocal2->nMinDamage)
                STATLIST_SetUnitStat(pArg2, 21, pLocal2->nMinDamage, 0);
            if (pLocal2->n113)
                STATLIST_SetUnitStat(pArg2, 23, pLocal2->n113, 0);
            if (sub_0000000140A42290(pArg2) && pLocal2->n111)
                STATLIST_SetUnitStat(pArg2, 159, pLocal2->n111, 0);
        }
    }
}
