// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2MonsterModeEvent;
struct D2SeedStrc;
struct Object_140EF7F70;
struct Object_140EF7F70_1;
struct UNIT;
struct Object_140EF7F70_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_140EF7F70* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF7F70
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x120];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    char ac1D4[1];                          // 0x1D4
};
struct D2MonsterModeEvent
{
    void* _unk0x00[3];
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    char _unk0x20;
    unsigned char n21;                      // 0x21
    short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
};

int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E0BA60(D2GameStrc*);   // 0x0000000140E0BA60
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
void* AIBAAL_GetTarget(void*, void*, void*, void*, void*, void*);   // 0x0000000140EE88D0
// iblis: differs the types here are placeholders, and the code is the same
int AITHINK_AreUnitsInSameLevel(void*, void*);   // 0x0000000140EF7EB0

// 0x0000000140EF7F70
void sub_0000000140EF7F70(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF7F70_1* pArg3)
{
    Object_140EF7F70* pLocal1 = pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    if (sub_0000000140E0BA60(pArg1) || StatsGetState_1409D1C80(pArg2, 54))
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    UNIT* pLocal4 = pArg3->p10;
    if (!pLocal4)
    {
        int nLocal5;
        int nLocal6;
        pLocal4 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, &nLocal5, &nLocal6, nullptr, (void*)AITHINK_AreUnitsInSameLevel);
    }
    if (!pLocal4)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal7 = sub_00000001409FDE50(pArg2, pLocal4, 0, nullptr);
    int nLocal8 = sub_00000001409A26A0(pArg2, pLocal4);
    do
    {
        if (pLocal1->an1C4[0] <= 0)
            break;
#line 5848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        D2_ASSERT_TEXT(AiHasSkill(pArg2, pLocal1->an1C4[0]), "AiHasSkill(hUnit, ptStats->nSkills[0])");
        if (!AiHasSkill(pArg2, pLocal1->an1C4[0]))
            break;
        if (nLocal8 >= pLocal1->an90[(unsigned long long)(unsigned int)nLocal2])
            break;
        if (pLocal1->an96[(unsigned long long)(unsigned int)nLocal2] <= sub_0000000140491090((D2SeedStrc*)pLocal3, 100))
            break;
        int nLocal9 = UnitGetGameX(pLocal4);
        int nLocal10 = UnitGetGameY(pLocal4);
        int nLocal11 = nLocal9 - UnitGetGameX(pArg2);
        int nLocal12 = nLocal10 - UnitGetGameY(pArg2);
        int nLocal13 = sub_00000001409A27E0(pArg2, nLocal9, nLocal10);
        int nLocal14 = nLocal13 != 0 ? nLocal13 : 1;
        nLocal11 = nLocal11 * pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2] / nLocal14;
        nLocal12 = nLocal12 * pLocal1->anA2[(unsigned long long)(unsigned int)nLocal2] / nLocal14;
        D2MonsterModeEvent tLocal15;
        MONSTERMODE_GetModeChangeInfo(pArg2, pLocal1->ac1D4[0], &tLocal15);
        sub_00000001409F6540(pArg2, sub_00000001409D4A80(pArg2, pLocal1->an1C4[0], 0), GameGetNextCastId(pArg1));
        sub_00000001409E9DD0(sub_00000001409F41F0(pArg2), true);
        tLocal15.nX = nLocal9 + nLocal11;
        tLocal15.nY = nLocal10 + nLocal12;
        tLocal15.n21 = 100;
        D2GAME_ModeChange(pArg1, &tLocal15, 0);
        return;
    } while (0);
    if (nLocal7 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2])
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 2))
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal4);
        else
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal4);
        return;
    }
    if (nLocal7 == 0)
    {
        sub_0000000140CC8320(pArg1, pArg2, pLocal4);
        sub_0000000140CC98F0(pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}
