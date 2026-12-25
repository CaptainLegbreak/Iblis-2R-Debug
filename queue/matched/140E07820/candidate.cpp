// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillListStrc;
struct Object_1409D5AE0;
struct UNIT;
struct D2SkillListStrc
{
    Object_1409D5AE0* p00;                  // 0x00
};
struct Object_1409D5AE0
{
    char _unk0x00[0x8];
    Object_1409D5AE0* p08;                  // 0x08
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
void sub_0000000140DEE160(UNIT*, unsigned short, int);   // 0x0000000140DEE160
void sub_0000000140DEE380(void*, unsigned short, unsigned char, unsigned char);   // 0x0000000140DEE380

// 0x0000000140E07820
void sub_0000000140E07820(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    UNIT* pLocal1 = sub_0000000140D78200(pArg1, pArg2, 7, 0);
    if (!pLocal1)
        return;
    int nLocal2 = 0;
    int nLocal3 = StatsGetCurrentStat(pLocal1, 12, 0);
    sub_0000000140DEE160(pLocal1, 12, nLocal3);
    nLocal3 = STATLIST_GetUnitBaseStat(pLocal1, 0, 0);
    sub_0000000140DEE160(pLocal1, 0, nLocal3);
    nLocal3 = STATLIST_GetUnitBaseStat(pLocal1, 2, 0);
    sub_0000000140DEE160(pLocal1, 2, nLocal3);
    nLocal3 = STATLIST_GetUnitBaseStat(pLocal1, 7, 0);
    sub_0000000140DEE160(pLocal1, 7, nLocal3);
    nLocal3 = StatsGetCurrentStat(pLocal1, 6, 0);
    sub_0000000140DEE160(pLocal1, 6, nLocal3);
    nLocal3 = STATLIST_GetUnitBaseStat(pLocal1, 31, 0);
    sub_0000000140DEE160(pLocal1, 31, nLocal3);
    int nLocal4 = StatsGetCurrentStat(pLocal1, 13, 0);
    sub_0000000140DEE160(pLocal1, 13, nLocal4);
    nLocal4 = StatsGetCurrentStat(pLocal1, 30, 0);
    sub_0000000140DEE160(pLocal1, 30, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 23, 0);
    sub_0000000140DEE160(pLocal1, 23, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 21, 0);
    sub_0000000140DEE160(pLocal1, 21, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 185, 0);
    sub_0000000140DEE160(pLocal1, 185, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 24, 0);
    sub_0000000140DEE160(pLocal1, 24, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 22, 0);
    sub_0000000140DEE160(pLocal1, 22, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 186, 0);
    sub_0000000140DEE160(pLocal1, 186, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 39, 0);
    sub_0000000140DEE160(pLocal1, 39, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 41, 0);
    sub_0000000140DEE160(pLocal1, 41, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 43, 0);
    sub_0000000140DEE160(pLocal1, 43, nLocal4);
    nLocal4 = STATLIST_GetUnitBaseStat(pLocal1, 45, 0);
    sub_0000000140DEE160(pLocal1, 45, nLocal4);
    D2SkillListStrc* pLocal5 = UNITS_GetSkillList(pLocal1);
    if (!pLocal5)
        return;
    Object_1409D5AE0* pLocal6 = pLocal5->p00;
    while (pLocal6)
    {
        int nLocal7 = sub_00000001409D54B0(pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 239);
        int nLocal8 = SkillsGetLevel(pLocal1, pLocal6, 0, 0);
        sub_0000000140DEE380(pLocal1, (unsigned short)nLocal7, (unsigned char)nLocal8, 0);
        pLocal6 = pLocal6->p08;
    }
}
