// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D5FC0;
struct Object_1409D5FC0
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};

void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20

// 0x00000001409D5FC0
int sub_00000001409D5FC0(void* pArg1, int nArg2)
{
#line 2237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(nArg2 > 0 && nArg2 <= 20, "paramIndex > 0 && paramIndex <= SKILL_NUMPARAMS");
    if (nArg2 <= 0 || nArg2 > 20)
    {
        return 0;
    }
    Object_1409D5FC0* pLocal1 = (Object_1409D5FC0*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a1B8[nArg2 - 1];
}
