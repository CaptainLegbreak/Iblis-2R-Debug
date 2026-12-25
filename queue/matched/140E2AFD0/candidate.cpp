// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140E2AFD0
void sub_0000000140E2AFD0(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 349, 0);
    if (nLocal1 == 0)
        return;
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg2);
    int nLocal3 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x44A);
    int nLocal4 = UnitGetType(pArg2);
    void* pLocal5 = sub_0000000140914660(0, 0, nLocal4, nLocal3);
    if (pLocal5)
    {
        sub_0000000140911120(pArg2, pLocal5, 1);
        if (StatsGetCurrentStat(pArg2, 142, 0) <= 0)
            StatListSetStat(nLocal2, pLocal5, 39, nLocal1, 0);
        if (StatsGetCurrentStat(pArg2, 144, 0) <= 0)
            StatListSetStat(nLocal2, pLocal5, 41, nLocal1, 0);
        if (StatsGetCurrentStat(pArg2, 148, 0) <= 0)
            StatListSetStat(nLocal2, pLocal5, 43, nLocal1, 0);
        StatListSetStat(nLocal2, pLocal5, 45, nLocal1, 0);
    }
}
