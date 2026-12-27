// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_EndStun(UNIT*, int);   // 0x0000000140C9DDD0
void sub_0000000140DEECE0(UNIT*, unsigned int);   // 0x0000000140DEECE0

// 0x0000000140E438D0
int sub_0000000140E438D0(D2GameStrc* pArg1, UNIT* pArg2, D2SkillStrc* pArg3, int nArg4, int nArg5, int nArg6)
{
    SKILLS_SetFlags(pArg3, 0);
    SUNIT_EndStun(pArg2, 0);
    sub_0000000140DEECE0(pArg2, nArg4);
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
    if (!pLocal1)
        return 0;
    int nLocal2 = !UnitGetType(pArg2) ? 1 : 0;
    int nLocal3 = nLocal2 != 0 ? 128 : 256;
    int nLocal4 = nLocal2 != 0 ? 0x1C09 : 0x3C01;
    if (nArg5 != 0 && nArg6 != 0)
    {
        int nLocal5 = sub_00000001409E9F90(pArg2);
        ROOM* pLocal6 = UnitGetRoom(pArg2);
        COLLISION_ResetMaskWithPattern(pLocal6, nArg5, nArg6, nLocal5, nLocal3);
    }
    PATH_SetFootprintCollisionMask(pLocal1, nLocal3);
    sub_00000001409E9450((D2DynamicPathStrc*)pLocal1, nLocal4);
    D2SkillsTxt* pLocal7 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal7)
        return 1;
#line 1330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT_TEXT(pLocal7->nA0 >= -1 && pLocal7->nA0 < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal7->nA0 < 0 || pLocal7->nA0 >= DataTablesGetNumStates(pArg1->gameVersion))
        return 1;
    SKILLS_GetPassiveState(pArg2, pLocal7->nA0, 0);
    D2StatListStrc* pLocal8 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, pLocal7->nA0);
    if (pLocal8)
    {
        sub_00000001409160B0(pArg2, pLocal8);
        sub_00000001409147C0(pArg1->gameVersion, pLocal8);
    }
    return 1;
}
