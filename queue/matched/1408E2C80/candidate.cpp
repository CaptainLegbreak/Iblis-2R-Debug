// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct Object_1408E2C80;
struct Object_1408E2C80_1;
struct UNIT;
struct Object_1408E2C80_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
};
struct Object_1408E2C80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0xC];
};

extern Object_1408E2C80_1 g_000000014998EC80[];   // 0x000000014998EC80
extern unsigned int g_000000014998F570;   // 0x000000014998F570
void* sub_00000001408EC340(void*, void*);   // 0x00000001408EC340
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001408E2C80
void sub_00000001408E2C80(UNIT* pArg1, D2StatListStrc* pArg2, Object_1408E2C80* pArg3)
{
    sub_00000001408EC340(pArg3, (void*)7);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    for (unsigned int nLocal2 = 0; nLocal2 < g_000000014998F570; ++nLocal2)
    {
        if (g_000000014998EC80[(unsigned long long)nLocal2].n00 == -1)
            continue;
        switch (g_000000014998EC80[(unsigned long long)nLocal2].n00)
        {
        case 48:
            pArg3[4].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 49:
            pArg3[4].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 50:
            pArg3[3].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 51:
            pArg3[3].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 52:
            pArg3[6].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 53:
            pArg3[6].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 54:
            pArg3[2].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 55:
            pArg3[2].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 57:
            pArg3[5].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 58:
            pArg3[5].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 59:
            pArg3[5].n10 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            pArg3[5].n14 = StatsGetCurrentStat(pArg1, 326, 0);
            break;
        case 21:
            pArg3[0].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            if (pArg3[0].n00 == 0)
                pArg3[0].n00 = STATLIST_GetStatValue(nLocal1, pArg2, 23, 0);
            break;
        case 22:
            pArg3[0].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            if (pArg3[0].n04 == 0)
                pArg3[0].n04 = STATLIST_GetStatValue(nLocal1, pArg2, 24, 0);
            break;
        case 18:
            pArg3[1].n00 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
            break;
        case 17:
            pArg3[1].n04 = STATLIST_GetStatValue(nLocal1, pArg2, g_000000014998EC80[(unsigned long long)nLocal2].n00, 0);
        }
    }
    for (unsigned int nLocal3 = 0; nLocal3 < 7; ++nLocal3)
    {
        if (pArg3[(unsigned long long)nLocal3].n00 > 0 && pArg3[(unsigned long long)nLocal3].n04 > 0)
            pArg3[(unsigned long long)nLocal3].n18 = 1;
    }
}
