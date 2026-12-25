// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406519D0;
struct UNIT;
struct Object_1406519D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001409F6480(void*);   // 0x00000001409F6480
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001406519D0
void sub_00000001406519D0(UNIT* pArg1, Object_1406519D0* pArg2)
{
    pArg2->n00 = StatsGetCurrentStat(pArg1, 6, 0);
    pArg2->n08 = StatsGetCurrentStat(pArg1, 8, 0);
    pArg2->n10 = StatsGetCurrentStat(pArg1, 10, 0);
    void* pLocal1 = sub_00000001409F6420(pArg1);
    if (pLocal1)
    {
        pArg2->n24 = SkillsGetItemId(pLocal1);
        pArg2->n1C = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 370);
    }
    else
    {
        pArg2->n24 = -1;
        pArg2->n1C = 0;
    }
    pLocal1 = sub_00000001409F6480(pArg1);
    if (pLocal1)
    {
        pArg2->n20 = SkillsGetItemId(pLocal1);
        pArg2->n18 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 382);
        return;
    }
    pArg2->n20 = -1;
    pArg2->n18 = 0;
}
