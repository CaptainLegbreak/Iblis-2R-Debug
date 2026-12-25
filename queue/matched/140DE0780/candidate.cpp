// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0xD1];
    void* ap1D8[1];                         // 0x1D8
};
struct UNIT
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void UnitSetQuestEventList(void*, void*);   // 0x00000001409F4A00
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409F5990(void*, int);   // 0x00000001409F5990
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void sub_0000000140BF7F10(void*);   // 0x0000000140BF7F10
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void sub_0000000140CC53A0(void*);   // 0x0000000140CC53A0
void sub_0000000140D8A1E0(void*, void*);   // 0x0000000140D8A1E0
void sub_0000000140D9BD00(void*, void*, void*);   // 0x0000000140D9BD00
void sub_0000000140D9DCD0(void*, void*);   // 0x0000000140D9DCD0
bool sub_0000000140DE3D30(void*, void*, void*, int);   // 0x0000000140DE3D30
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140DE3EE0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140DE3EE0
void MonsterSetSummonerFlag(void*, unsigned short, int);   // 0x0000000140E03CA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140DE0780
int sub_0000000140DE0780(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    UNIT* pLocal2 = Validate(pArg1, pArg2);
    if (!pLocal2)
        return 0;
#line 712 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT_TEXT(pLocal1->nA0 >= 0 && pLocal1->nA0 < DataTablesGetNumStates(pArg1->nDataSet), "ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->nA0 < 0 || pLocal1->nA0 >= DataTablesGetNumStates(pArg1->nDataSet))
        return 0;
    if (!sub_0000000140DE3D30(pArg1, pArg2, pLocal2, nArg3))
        return 1;
    sub_0000000140CC53A0(pLocal2);
    sub_0000000140D8A1E0(&pArg1->ap1D8[0], pLocal2);
    sub_0000000140D9BD00(pArg1, pLocal2, pArg2);
    sub_0000000140D9DCD0(pArg1, pLocal2->pC0);
    UnitSetQuestEventList(pLocal2, nullptr);
    sub_0000000140BF7F10(pLocal2);
    unsigned char nLocal3 = 1;
    if (sub_0000000140DE3EE0(pArg1, pArg2, pLocal2, nArg3, nArg4, GetUnitCastId(pArg2), 1))
    {
        sub_00000001409F5990(pLocal2, 1);
        MonsterSetSummonerFlag(pLocal2, 8, 1);
        sub_0000000140A81DE0(pLocal2);
    }
    return 1;
}
