// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern int g_000000014AFD0C28;   // 0x000000014AFD0C28
extern int g_000000014AFD0C2C;   // 0x000000014AFD0C2C
extern int g_000000014AFD0C30;   // 0x000000014AFD0C30

// 0x0000000142D59AA0
void sub_0000000142D59AA0(int nArg1)
{
    g_000000014AFD0C28 = nArg1;
    g_000000014AFD0C2C = g_000000014AFD0C28 / 18;
    g_000000014AFD0C30 = g_000000014AFD0C2C / 8;
#line 1210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
    D2_ASSERT_TEXT(!(g_000000014AFD0C2C % 8), "s_terrainCompositeBinSize % TerrainCompositeTaskThreadGroupSize == 0");
#line 1211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
    D2_ASSERT_TEXT(!(g_000000014AFD0C28 % g_000000014AFD0C2C), "s_terrainCompositeTextureSize % s_terrainCompositeBinSize == 0");
}
