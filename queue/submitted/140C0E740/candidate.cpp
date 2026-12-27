// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct D2ItemDropStrc;
struct UNIT;
struct D2ItemDropStrc
{
    char _unk0x00[0x54];
    int dwFlags1;                       // 0x54
    char _unk0x58[0x68];
    int nC0;                                // 0xC0
};

extern int g_0000000149E9FCE4;   // 0x0000000149E9FCE4
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A45950(UNIT*);   // 0x0000000140A45950
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
void sub_0000000140B1C400(void*);   // 0x0000000140B1C400
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C0E740
void sub_0000000140C0E740(UNIT* pArg1, D2ItemDropStrc* pArg2)
{
    if (pArg2->nC0 & 2)
        return;
    if (!ITEMSIsA(pArg1, 45) && !ITEMSIsA(pArg1, 50))
        return;
    if (!sub_0000000140A47440(pArg1))
        return;
    int nLocal1 = sub_0000000140A3F7E0(pArg1);
    if (nLocal1 != 1 && nLocal1 != 5)
    {
    }
    else
        return;
    if (sub_0000000140A45950(pArg1))
        return;
    int nLocal2 = 0;
    if (g_0000000149E9FCE4 != 0)
    {
        sub_0000000140A3ED60(ITEMS_GetItemSeed(pArg1), 100);
        nLocal2 = 1;
    }
    else
    {
        if ((unsigned int)sub_0000000140A3ED60(ITEMS_GetItemSeed(pArg1), 100) < 5)
            nLocal2 = 1;
        if (pArg2->dwFlags1 & 0x400000)
            nLocal2 = 1;
        if (pArg2->nC0 & 4)
            nLocal2 = 1;
    }
    if (nLocal2 != 0)
    {
        sub_0000000140B1C400(pArg1);
        if (sub_0000000140A47440(pArg1))
        {
            int nLocal3 = STATLIST_GetUnitBaseStat(pArg1, 73, 0);
            int nLocal4 = nLocal3 / 2 + 1;
            sub_00000001409127B0(pArg1, 73, nLocal4, 0);
            nLocal3 = StatsGetCurrentStat(pArg1, 73, 0);
            sub_00000001409127B0(pArg1, 72, nLocal3, 0);
        }
    }
}
