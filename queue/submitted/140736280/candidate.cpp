// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern int g_0000000149E8D928;   // 0x0000000149E8D928
extern char g_0000000149E8D930[];   // 0x0000000149E8D930

// 0x0000000140736280
int sub_0000000140736280(int nArg1)
{
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\Quests.cpp"
    D2_ASSERT_TEXT(g_0000000149E8D928, "sgbInit");
    int nLocal1 = nArg1;
    if (nLocal1 >= 37)
    {
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\Quests.cpp"
        D2_ASSERT_TEXT(nLocal1 < 37, "idx < QUEST_NUMCLASS");
        return 0;
    }
    return ((unsigned char*)g_0000000149E8D930)[nLocal1];
}
