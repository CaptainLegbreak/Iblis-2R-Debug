// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
void sub_0000000140E7FC10(void*, void*);   // 0x0000000140E7FC10

// 0x0000000140E512F0
void sub_0000000140E512F0(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4)
{
    sub_0000000140C9E540(pArg2, 0, 1);
    STATES_ToggleState(pArg2, nArg3, 0);
    sub_0000000140E7FC10(SUNIT_GetGameFromUnit(pArg2), pArg2);
    pArg4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 109);
    if (pArg4)
    {
        int nLocal1 = STATLIST_GetStatValue(nArg1, pArg4, 176, 0);
        int nLocal2 = STATLIST_GetStatValue(nArg1, pArg4, 177, 0);
        int nLocal3 = StatsGetCurrentMaxHP(pArg2) >> 8;
        int nLocal4 = StatsGetCurrentStat(pArg2, 6, 0) >> 8;
        int nLocal5 = (int)sub_000000014040F460(nLocal2, nLocal4, nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp", 0xA86);
        nLocal5 = (nLocal5 > 1 ? nLocal5 : 1) < nLocal3 ? nLocal5 > 1 ? nLocal5 : 1 : nLocal3;
        nLocal5 <<= 8;
        STATLIST_SetUnitStat(pArg2, 12, nLocal1, 0);
        STATLIST_SetUnitStat(pArg2, 6, nLocal5, 0);
        STATLIST_SetUnitStat(pArg2, 7, nLocal2 << 8, 0);
        sub_00000001409160B0(pArg2, pArg4);
        sub_00000001409147C0(nArg1, pArg4);
    }
    void* pLocal6 = sub_0000000140912C50(pArg2, 8);
    while (pLocal6)
    {
        sub_00000001409160B0(pArg2, pLocal6);
        sub_00000001409147C0(nArg1, pLocal6);
        pLocal6 = sub_0000000140912C50(pArg2, 8);
    }
}
