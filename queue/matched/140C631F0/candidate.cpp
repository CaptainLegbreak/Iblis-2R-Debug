// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C631F0;
struct UNIT;
struct Object_140C631F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0

// 0x0000000140C631F0
void sub_0000000140C631F0(UNIT* pArg1, Object_140C631F0* pArg2)
{
    if (StatsGetCurrentMaxHP(pArg1) == pArg2->n04 && StatsGetCurrentStat(pArg1, 6, 0) != pArg2->n00)
        STATLIST_SetUnitStat(pArg1, 6, pArg2->n00, 0);
    if (sub_0000000140916110(pArg1) == pArg2->n0C && StatsGetCurrentStat(pArg1, 8, 0) != pArg2->n08)
        STATLIST_SetUnitStat(pArg1, 8, pArg2->n08, 0);
    if (STATLIST_GetMaxStaminaFromUnit(pArg1) == pArg2->n14 && StatsGetCurrentStat(pArg1, 10, 0) != pArg2->n10)
        STATLIST_SetUnitStat(pArg1, 10, pArg2->n10, 0);
    if (pArg2->n1C != 0)
    {
        void* pLocal1 = sub_00000001409D4A50(pArg1, pArg2->n1C, pArg2->n24);
        if (pLocal1 && pLocal1 != sub_00000001409F6420(pArg1) && sub_00000001409D5A90(pArg1, pLocal1))
            sub_0000000140BEF0B0(pArg1, 1, pArg2->n1C, pArg2->n24);
    }
    if (pArg2->n18 != 0)
    {
        void* pLocal2 = sub_00000001409D4A50(pArg1, pArg2->n18, pArg2->n20);
        if (pLocal2 && pLocal2 != sub_00000001409F6480(pArg1) && sub_00000001409D5A90(pArg1, pLocal2))
            sub_0000000140BEF0B0(pArg1, 0, pArg2->n18, pArg2->n20);
    }
}
