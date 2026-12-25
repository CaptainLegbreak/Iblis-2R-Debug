// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D49C0;
struct Object_1409D49C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};


// 0x00000001409D49C0
void sub_00000001409D49C0(Object_1409D49C0* skillInfo, void* pArg2)
{
#line 826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(skillInfo, "skillInfo");
    if (!skillInfo)
    {
        return;
    }
    skillInfo->p18 = pArg2;
}
