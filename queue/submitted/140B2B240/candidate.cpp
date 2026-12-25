// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B2B520;
struct Object_140B2B240;
struct Object_140B2B240_1;
struct Object_140B2B240_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B2B240
{
    Object_140B2B240_1 a00[1];
};

extern Object_140B2B520 g_00000001499B8190[];   // 0x00000001499B8190
extern int g_00000001499B8350;   // 0x00000001499B8350

// 0x0000000140B2B240
int WaypointRecordTestFlag(void* pArg1, unsigned short nArg2)
{
    void* pHistory = pArg1;
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\WayPoint\\Waypoint.cpp"
    D2_ASSERT_TEXT(pHistory, "pHistory != nullptr");
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\WayPoint\\Waypoint.cpp"
    D2_ASSERT_TEXT(g_00000001499B8350 == 112, "MAX_WAYPOINT_FIELDS == sgNumAddress");
    if (nArg2 >= 112)
    {
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\WayPoint\\Waypoint.cpp"
        D2_ASSERT_TEXT(nArg2 < 112, "wField < MAX_WAYPOINT_FIELDS");
        return 0;
    }
    return ((unsigned short*)pHistory)[((Object_140B2B240*)g_00000001499B8190)->a00[nArg2].n00] & ((Object_140B2B240*)g_00000001499B8190)->a00[nArg2].n02;
}
