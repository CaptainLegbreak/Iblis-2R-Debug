// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B2B520;
struct Object_140B2B330;
struct Object_140B2B330_1;
struct Object_140B2B330_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B2B330
{
    Object_140B2B330_1 a00[1];
};

extern Object_140B2B520 g_00000001499B8190[];   // 0x00000001499B8190
extern int g_00000001499B8350;   // 0x00000001499B8350

// 0x0000000140B2B330
void sub_0000000140B2B330(void* pArg1, unsigned short nArg2)
{
    void* pHistory = pArg1;
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\WayPoint\\Waypoint.cpp"
    D2_ASSERT_TEXT(pHistory, "pHistory != nullptr");
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\WayPoint\\Waypoint.cpp"
    D2_ASSERT_TEXT(g_00000001499B8350 == 112, "MAX_WAYPOINT_FIELDS == sgNumAddress");
    if (nArg2 >= 112)
    {
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\WayPoint\\Waypoint.cpp"
        D2_ASSERT_TEXT(nArg2 < 112, "wField < MAX_WAYPOINT_FIELDS");
        return;
    }
    ((unsigned short*)pHistory)[(unsigned int)((Object_140B2B330*)g_00000001499B8190)->a00[(unsigned int)nArg2].n00] |= ((Object_140B2B330*)g_00000001499B8190)->a00[(unsigned int)nArg2].n02;
}
