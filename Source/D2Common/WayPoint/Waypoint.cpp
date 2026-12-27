// Source/D2Common/WayPoint/Waypoint.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2Common/WayPointPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2LevelsTxt;
struct Object_140B2B240;
struct Object_140B2B240_1;
struct Object_140B2B330;
struct Object_140B2B330_1;
struct Object_140B2B440;
struct Object_140B2B440_1;
struct Object_140B2B440_2;
struct Object_140B2B520;
struct Object_140B2B6B0;


struct D2LevelsTxt
{
    char _unk0x00[0xEC];
    unsigned char nEC;                      // 0xEC
};
struct Object_140B2B240_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B2B240
{
    Object_140B2B240_1 a00[1];
};
struct Object_140B2B330_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B2B330
{
    Object_140B2B330_1 a00[1];
};
struct Object_140B2B440
{
    unsigned char n00;                  // 0x00
};
struct Object_140B2B440_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B2B440_1
{
    Object_140B2B440_2 a00[1];
};
struct Object_140B2B520
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140B2B6B0
{
    int n00;                            // 0x00
};

extern Object_140B2B520 g_00000001499B8190[];   // 0x00000001499B8190
extern int g_00000001499B8350;   // 0x00000001499B8350



static int sub_0000000140B2B750(unsigned short* pArg1);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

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

// 0x0000000140B2B440
void* sub_0000000140B2B440()
{
    Object_140B2B440* pLocal1 = (Object_140B2B440*)sub_0000000140B2BA40(sub_0000000141A00380());
    sub_0000000140B2BAD0(&pLocal1->n00);
    ((unsigned short*)pLocal1)[0] = 258;
    ((unsigned short*)pLocal1)[(unsigned int)((Object_140B2B440_1*)g_00000001499B8190)->a00[0].n00] |= ((Object_140B2B440_1*)g_00000001499B8190)->a00[0].n02;
    return pLocal1;
}

// 0x0000000140B2B4E0
void sub_0000000140B2B4E0(void* pArg1)
{
    sub_0000000140B2B750((unsigned short*)pArg1);
    void* pLocal1 = sub_0000000141A00380();
    sub_0000000140B2B9F0(pLocal1, pArg1);
}

// 0x0000000140B2B520
void sub_0000000140B2B520(unsigned short* pArg1, void* pArg2)
{
    unsigned short* pLocal1 = pArg1;
    memcpy(pLocal1, pArg2, 16);
    if (!sub_0000000140B2B750(pArg1))
        memset(pLocal1, 0, 16);
    pLocal1[(unsigned long long)(unsigned int)g_00000001499B8190[0].n00] |= g_00000001499B8190[0].n02;
}

// 0x0000000140B2B5D0
void* sub_0000000140B2B5D0(void* pArg1, void* pArg2)
{
    sub_0000000140B2B750((unsigned short*)pArg1);
    void* pLocal1 = pArg1;
    return memcpy(pArg2, pLocal1, 16);
}

// 0x0000000140B2B620
int WaypointRecordConvertLevelId(unsigned char nArg1, int nArg2, unsigned short* pArg3)
{
    *pArg3 = 255;
    if (nArg2 < DataTablesGetNumLevels(nArg1) && nArg2 > 0)
    {
        D2LevelsTxt* pLocal1 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nArg1, nArg2);
        if (pLocal1)
        {
            *pArg3 = (unsigned short)pLocal1->nEC;
            if (*pArg3 != 255)
                return 1;
        }
    }
    return 0;
}

// 0x0000000140B2B6B0
int sub_0000000140B2B6B0(unsigned char nArg1, unsigned short nArg2, Object_140B2B6B0* pArg3)
{
    pArg3->n00 = 0;
    if (nArg2 < 255)
    {
        int nLocal1 = 1;
        for (; nLocal1 < DataTablesGetNumLevels(nArg1); ++nLocal1)
        {
            D2LevelsTxt* pLocal2 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nArg1, nLocal1);
            if (pLocal2->nEC == nArg2)
            {
                pArg3->n00 = nLocal1;
                return 1;
            }
        }
    }
    return 0;
}

// 0x0000000140B2B750
static int sub_0000000140B2B750(unsigned short* pArg1)
{
    unsigned short* pLocal1 = pArg1;
    if (pLocal1[0] != 258)
    {
        if (!pLocal1[0] || pLocal1[0] == 257)
            pLocal1[0] = 258;
        else
        {
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\WayPoint\\Waypoint.cpp"
            D2_ASSERT_TEXT(!pLocal1[0] || pLocal1[0] == 257, "pHistory[0] == 0 || pHistory[0] == 0x101");
        }
        return 0;
    }
    return 1;
}

// 0x0000000140B2BB00
void* sub_0000000140B2BB00(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 2);
    return (short*)pArg1 + (nArg2);
}

