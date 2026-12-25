// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142D59A40;
struct sub_0000000142E707A0_Record;

extern int g_000000014AFD0C28;   // 0x000000014AFD0C28
extern int g_000000014AFD0C2C;   // 0x000000014AFD0C2C
extern int g_000000014AFD0C30;   // 0x000000014AFD0C30
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142D56C40();   // 0x0000000142D56C40
void sub_0000000142D595E0(void*);   // 0x0000000142D595E0
void sub_0000000142D59A40(Object_142D59A40*);   // 0x0000000142D59A40

// 0x0000000142D57250
void sub_0000000142D57250(int nArg1)
{
    sub_0000000142D59A40((Object_142D59A40*)sub_0000000142B782F0());
    int nLocal1 = 0x2400;
    switch (nArg1)
    {
    case 0:
    {
        nLocal1 = 0x2400;
        break;
    }
    case 1:
    {
        nLocal1 = 0x1200;
        break;
    }
    case 2:
    default:
    {
        nLocal1 = 0x900;
    }
    }
    g_000000014AFD0C28 = nLocal1;
    g_000000014AFD0C2C = g_000000014AFD0C28 / 18;
    g_000000014AFD0C30 = g_000000014AFD0C2C / 8;
#line 2441 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
    D2_ASSERT_TEXT(!(g_000000014AFD0C2C % 8), "s_terrainCompositeBinSize % TerrainCompositeTaskThreadGroupSize == 0");
#line 2442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
    D2_ASSERT_TEXT(!(g_000000014AFD0C28 % g_000000014AFD0C2C), "s_terrainCompositeTextureSize % s_terrainCompositeBinSize == 0");
    sub_0000000142D595E0(sub_0000000142B782F0());
    sub_0000000142D56C40();
}
