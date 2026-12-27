// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc;
struct Object_140CB0460_1;
struct Object_140CB0460_1
{
    UNIT* p00;                          // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    void* _unk0x30[1];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x4];
    int an88[1];                            // 0x88
    char _unk0x8C[0x16];
    short wAuraTargetState;                 // 0xA2
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF07A0(void*);   // 0x0000000140BF07A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140CB0460
void sub_0000000140CB0460(D2GameStrc* ptGame, UNIT* pArg2, void* pArg3, int nArg4)
{
    if (!sub_0000000140C9D9E0(ptGame, pArg2, pArg3))
        return;
    int nLocal1 = 66;
    D2SkillsTxt* ptSkill = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nLocal1);
    if (!ptSkill)
        return;
#line 2114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(ptSkill->an74[0] >= -1 && ptSkill->an74[0] < DataTablesGetNumStats(ptGame->gameVersion), "ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion)");
    if (ptSkill->an74[0] < -1 || ptSkill->an74[0] >= DataTablesGetNumStats(ptGame->gameVersion))
        return;
#line 2119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return;
    Object_140CB0460_1 tLocal2;
    memset(&tLocal2, 0, 48);
    tLocal2.p00 = pArg2;
    tLocal2.p08 = pArg3;
    tLocal2.n10 = nLocal1;
    tLocal2.n14 = nArg4;
    tLocal2.n18 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, ptSkill->dwAuraLenCalc, nLocal1, nArg4);
    tLocal2.n1C = ptSkill->an74[0];
    tLocal2.n20 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, ptSkill->an88[0], nLocal1, nArg4);
    tLocal2.n24 = ptSkill->wAuraTargetState;
    tLocal2.p28 = nullptr;
    void* pLocal3 = sub_0000000140BF07A0(&tLocal2);
    if (!pLocal3)
        return;
    for (int nLocal4 = 1; nLocal4 < 6; ++nLocal4)
    {
        if (ptSkill->an74[nLocal4] >= 0 && ptSkill->an74[nLocal4] < DataTablesGetNumStats(ptGame->gameVersion))
        {
            int nLocal5 = sub_0000000140AE7590(ptGame->gameVersion, pArg2, ptSkill->an88[nLocal4], nLocal1, nArg4);
            if (nLocal5 != 0)
                StatListSetStat(ptGame->gameVersion, pLocal3, ptSkill->an74[nLocal4], nLocal5, 0);
        }
    }
}
