// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct Game;
struct MissileParams;
struct UNIT;
struct Object_14057F5D0;
struct Unit;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x40];
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillStrc
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void sub_0000000140E22A40(D2GameStrc*, UNIT*);   // 0x0000000140E22A40

// 0x0000000140E22670
int sub_0000000140E22670(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nArg5 >= 0 && nArg5 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nArg5 < 0 || nArg5 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    int nLocal2;
    int nLocal3;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal3, &nLocal2))
        return 0;
    D2SkillStrc* pLocal4 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal4)
        return 0;
    D2SkillStrc* pLocal5 = pLocal4;
    int nLocal6 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    nLocal6 = nLocal6 < 1 ? 1 : nLocal6;
    Object_14057F5D0 tLocal7;
    sub_000000014057F5D0(&tLocal7);
    memset(&tLocal7, 0, 152);
    tLocal7.n00 = 0x8020;
    tLocal7.n20 = nArg5;
    tLocal7.p08 = pArg2;
    tLocal7.p10 = pArg2;
    tLocal7.n3C = nArg3;
    tLocal7.n40 = nArg4;
    tLocal7.n2C = nLocal3;
    tLocal7.n30 = nLocal2;
    tLocal7.n5C = nLocal6;
    MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal7));
    if (UnitGetType(pArg2) == 1)
    {
        sub_00000001409F5610(pArg2, 11);
        if (pArg1->nFrame < pLocal5->n28 && StatsGetState_1409D1C80(pArg2, 12))
        {
            EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
            EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->nFrame + 2, 4, 0, 0);
        }
        else
            sub_0000000140E22A40(pArg1, pArg2);
    }
    return 1;
}
