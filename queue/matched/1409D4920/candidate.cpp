// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140341060(D2AssertSite*, const char*, ...);   // 0x0000000140341060
// iblis: differs the object is seen here through a placeholder type of this unit
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140341060(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1409D4920;
struct Object_1409D4920
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};


// 0x00000001409D4920
void* sub_00000001409D4920(Object_1409D4920* skillInfo)
{
#line 791 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT_MESSAGE(skillInfo, "skillInfo", "[SkillsGetLeft] nullptr skillInfo!");
    return skillInfo->p08;
}
