// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C63070;
struct UNIT;
struct Object_140C63070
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
int sub_00000001409D51D0(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void* sub_00000001409F6480(void*);   // 0x00000001409F6480

// 0x0000000140C63070
void sub_0000000140C63070(UNIT* pArg1, Object_140C63070* pArg2)
{
    pArg2->n00 = StatsGetCurrentStat(pArg1, 6, 0);
    pArg2->n04 = StatsGetCurrentStat(pArg1, 7, 0);
    pArg2->n08 = StatsGetCurrentStat(pArg1, 8, 0);
    pArg2->n0C = StatsGetCurrentStat(pArg1, 9, 0);
    pArg2->n10 = StatsGetCurrentStat(pArg1, 10, 0);
    pArg2->n14 = StatsGetCurrentStat(pArg1, 11, 0);
    void* pLocal1 = sub_00000001409F6420(pArg1);
    if (pLocal1)
    {
        pArg2->n24 = sub_00000001409D51D0(pLocal1);
        pArg2->n1C = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x5C2);
    }
    else
    {
        pArg2->n24 = -1;
        pArg2->n1C = 0;
    }
    pLocal1 = sub_00000001409F6480(pArg1);
    if (pLocal1)
    {
        pArg2->n20 = sub_00000001409D51D0(pLocal1);
        pArg2->n18 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x5CE);
        return;
    }
    pArg2->n20 = -1;
    pArg2->n18 = 0;
}
