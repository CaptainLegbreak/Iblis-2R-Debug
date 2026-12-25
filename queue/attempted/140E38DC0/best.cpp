// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DamageStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_1401B5340;
struct Object_140914850;
struct Object_140914A40;
struct Object_140915950;
struct Object_140E3BB00;
struct UNIT;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1E];
    short nA2;                              // 0xA2
    char _unk0xA4[0x74];
    short an118[1];                         // 0x118
    char _unk0x11A[0xA];
    int an124[1];                           // 0x124
    char _unk0x128[0x90];
    int an1B8[1];                           // 0x1B8
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
void sub_0000000140914A40(Object_140914A40*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void sub_00000001409165B0(void*, int);   // 0x00000001409165B0
void sub_0000000140916670(void*, int);   // 0x0000000140916670
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
void sub_0000000140BF7F10(void*);   // 0x0000000140BF7F10
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
D2DamageStrc* sub_0000000140C22720(UNIT*, UNIT*);   // 0x0000000140C22720
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140E3B7E0(unsigned char, UNIT*, int, Object_140914850*);   // 0x0000000140E3B7E0
int sub_0000000140E3BB00(Object_140E3BB00*, Object_1401B5340*, UNIT*, int, int, void*, int);   // 0x0000000140E3BB00
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E38DC0
int sub_0000000140E38DC0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    UNIT* pLocal2 = Validate(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = 0;
    D2DamageStrc* pLocal4 = sub_0000000140C22720(pArg2, pLocal2);
    if (pLocal4)
        nLocal3 = sub_0000000140E3BB00((Object_140E3BB00*)pArg1, (Object_1401B5340*)pArg2, pLocal2, nArg3, nArg4, pLocal4, 1);
#line 1570 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT_TEXT(pLocal1->nA2 >= 0 && pLocal1->nA2 < DataTablesGetNumStates(pArg1->nDataSet), "ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->nA2 < 0 || pLocal1->nA2 >= DataTablesGetNumStates(pArg1->nDataSet))
        nLocal3 = 0;
    if (nLocal3 == 0)
    {
        Drain(pArg1, pArg2, pLocal2, 0, true);
        return 1;
    }
    int nLocal5 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal1->dwAuraLenCalc, nArg3, nArg4) + pArg1->dwGameFrame;
    nLocal5 = nLocal5 > pArg1->dwGameFrame + 1 ? nLocal5 : pArg1->dwGameFrame + 1;
    D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal2, pLocal1->nA2);
    if (!pLocal6)
    {
        int nLocal7 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 0x634);
        int nLocal8 = UnitGetType(pArg2);
        pLocal6 = (D2StatListStrc*)sub_0000000140914660(0x802, nLocal5, nLocal8, nLocal7);
        if (!pLocal6)
            return 0;
        sub_0000000140914A40((Object_140914A40*)pLocal6, pLocal1->nA2);
        sub_0000000140915950((Object_140915950*)pLocal6, (void*)sub_0000000140E3B7E0);
        sub_0000000140911120(pLocal2, pLocal6, 1);
        STATES_ToggleState(pLocal2, pLocal1->nA2, 1);
    }
    sub_00000001409165B0(pLocal6, pLocal1->an118[0]);
    int nLocal9 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal1->an124[0], nArg3, nArg4);
    if (nLocal9 > 0)
        nLocal9 = nLocal9 << 1 | (pLocal1->an1B8[4] == 1 ? 1 : 0);
    sub_0000000140916670(pLocal6, nLocal9);
    sub_00000001409164B0(pLocal6, nLocal5);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal2, 12, nLocal5, 0, 0, 0);
    sub_0000000140BF7F10(pLocal2);
    sub_0000000140C9E540(pLocal2, 2, 1);
    sub_0000000140E7F4E0(pArg1, pLocal2, 0, UnitGetTargetListNo(pArg2));
    sub_00000001409F7A00(pArg2, nullptr);
    void* pLocal10 = sub_0000000140912C50(pLocal2, 8);
    while (pLocal10)
    {
        sub_00000001409160B0(pLocal2, pLocal10);
        sub_00000001409147C0(pArg1->nDataSet, pLocal10);
        pLocal10 = sub_0000000140912C50(pLocal2, 8);
    }
    int nLocal11 = StatsGetCurrentStat(pLocal2, 12, 0);
    int nLocal12 = StatsGetCurrentStat(pArg2, 12, 0);
    if (nLocal11 != 0 && nLocal12 < nLocal11 && !STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal2, 109))
    {
        int nLocal13 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 0x65E);
        int nLocal14 = UnitGetType(pLocal2);
        Object_140914A40* pLocal15 = (Object_140914A40*)sub_0000000140914660(0, 0, nLocal14, nLocal13);
        if (!pLocal15)
            return 1;
        sub_0000000140914A40(pLocal15, 109);
        sub_0000000140911120(pLocal2, pLocal15, 1);
        int nLocal16 = StatsGetCurrentStat(pLocal2, 6, 0) >> 8;
        int nLocal17 = StatsGetCurrentMaxHP(pLocal2) >> 8;
        StatListSetStat(pArg1->nDataSet, pLocal15, 176, nLocal11, 0);
        StatListSetStat(pArg1->nDataSet, pLocal15, 177, nLocal17, 0);
        int nLocal18 = (int)(long long)sub_000000014040F460(nLocal16, nLocal12, nLocal11, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 0x66D) << 8;
        int nLocal19 = (int)(long long)sub_000000014040F460(nLocal17, nLocal12, nLocal11, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 0x66E) << 8;
        nLocal19 = nLocal19 < 1 ? 1 : nLocal19;
        nLocal18 = (nLocal18 > 1 ? nLocal18 : 1) < nLocal19 ? nLocal18 > 1 ? nLocal18 : 1 : nLocal19;
        STATLIST_SetUnitStat(pLocal2, 12, nLocal12, 0);
        STATLIST_SetUnitStat(pLocal2, 6, nLocal18, 0);
        STATLIST_SetUnitStat(pLocal2, 7, nLocal19, 0);
    }
    return 1;
}
