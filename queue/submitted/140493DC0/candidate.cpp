// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgActStrc;
struct Object_140493DC0;
struct Object_140493DC0_1;
struct Object_140493DC0
{
    unsigned char n00;                  // 0x00
};
struct Object_140493DC0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000145BF4E08[];   // 0x0000000145BF4E08
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149D5B9B0[];   // 0x0000000149D5B9B0
void* UnitGetCenterRoom();   // 0x000000014039E720
int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_0000000140A0A6C0(void*, int*);   // 0x0000000140A0A6C0

// 0x0000000140493DC0
void sub_0000000140493DC0(int nArg1, Object_140493DC0* pArg2, Object_140493DC0_1* pArg3)
{
    void* pLocal1 = UnitGetCenterRoom();
    int nLocal2 = RoomGetLevelID(pLocal1);
    int nLocal3;
    switch (nLocal2)
    {
    case 109:
    case 110:
    case 111:
    case 112:
        nLocal3 = 0;        // no break in the original either
    case 117:
    case 120:
    case 121:
    case 137:
    default:
        nLocal3 = 1;
    }
    int nLocal4 = sub_0000000140A0A6C0(gpGlobal_007A0634, 0);
#line 816 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT_TEXT(nLocal4 >= 0 && nLocal4 < 4, "nPeriodOfDay >= 0 && nPeriodOfDay < NUM_ENVIRONMENTS");
#line 817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < 2, "nAlphaGroup >= 0 && nAlphaGroup < NUM_SNOW_ALPHA_GROUPS");
    if (pArg2)
    {
        pArg2->n00 = ((unsigned char*)((short*)g_0000000145BF4E08 + nLocal4))[nLocal3];
    }
    if (pArg3)
    {
        int nLocal5 = nArg1 * 12 / 8;
        pArg3->n00 = ((unsigned char*)g_0000000149D5B9B0)[nLocal5];
    }
}
