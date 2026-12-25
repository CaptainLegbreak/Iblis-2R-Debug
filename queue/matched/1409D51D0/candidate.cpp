// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D51D0;
struct Object_1409D51D0
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};


// 0x00000001409D51D0
int SkillsGetItemId(void* hSkill)
{
    Object_1409D51D0* pLocal1 = (Object_1409D51D0*)hSkill;
#line 1352 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hSkill, "hSkill");
    return pLocal1->n4C;
}
