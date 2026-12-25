// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))



// 0x0000000143EB9DD0
bool sub_0000000143EB9DD0(int nArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = *(unsigned char*)&nArg1;
    unsigned char nLocal2 = *(unsigned char*)&nArg2;
    unsigned char nLocal3 = *(unsigned char*)&nArg3;
    unsigned char nLocal4 = (unsigned char)(nLocal1 * 2 + nLocal2 - nLocal3);
    nLocal4 = (unsigned char)(nLocal4 % 128);
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FindTiles.cpp"
    D2_ASSERT_TEXT(nLocal4 < 128, "tKey < FIND_TILE_HASH_SIZE");
    return *(bool*)&nLocal4;
}
