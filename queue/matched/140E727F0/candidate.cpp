// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140E74720;
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short nA2;                              // 0xA2
    char _unk0xA4[0xEC];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E74720(Object_140E74720*, UNIT*, void*, int, int);   // 0x0000000140E74720
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E74850(void*, void*, void*, int, int);   // 0x0000000140E74850
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E727F0
int sub_0000000140E727F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT_TEXT(pLocal1->nA2 >= 0 && pLocal1->nA2 < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->nA2 < 0 || pLocal1->nA2 >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2 || UnitIsDead(pLocal2))
        return 0;
    int nLocal3;
    if (UnitGetType(pLocal2) != 1)
        nLocal3 = 1;
    else
    {
        int nLocal4 = sub_00000001403A8EA0(pLocal2);
        unsigned char nLocal5 = pArg1->gameVersion;
        if (sub_00000001403A8E10(nLocal5, nLocal4) != 453)
            nLocal3 = 1;
        else
        {
            int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
            nLocal3 = sub_0000000140491090(UNITS_GetSeed(pArg2), 100) < nLocal6 ? 1 : 0;
        }
    }
    if (nLocal3 == 0 && StatsGetState_1409D1C80(pLocal2, pLocal1->nA2))
        nLocal3 = 1;
    if (nLocal3 != 0)
        sub_0000000140E74720((Object_140E74720*)pArg1, (UNIT*)pArg2, pLocal2, nArg3, nArg4);
    else
        sub_0000000140E74850(pArg1, pArg2, pLocal2, nArg3, nArg4);
    return 1;
}
