// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D7780;
struct Object_1409D7780
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};


// 0x00000001409D7780
int sub_00000001409D7780(void* pArg1)
{
    Object_1409D7780* ptSkill = (Object_1409D7780*)pArg1;
#line 3592 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    return ptSkill->n48;
}
