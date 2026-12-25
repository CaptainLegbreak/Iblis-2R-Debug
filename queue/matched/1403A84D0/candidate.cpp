// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403A84D0;
struct Object_1403A84D0
{
    char _unk0x00[0x32];
    short n32;                          // 0x32
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0

// 0x00000001403A84D0
int sub_00000001403A84D0(unsigned char nArg1, int nArg2)
{
    Object_1403A84D0* ptStats = (Object_1403A84D0*)sub_00000001403A85A0(nArg1, nArg2);
#line 855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(ptStats, "ptStats");
    if (!ptStats)
    {
        return nArg2;
    }
    return ptStats->n32;
}
