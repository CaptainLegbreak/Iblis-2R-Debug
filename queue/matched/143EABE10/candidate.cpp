// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EABE10;
struct Object_143EABE10
{
    long long _unk0x00[32];
};

int bcPopCntSafe(int);   // 0x0000000143EAD1A0
int GetFirstBitFromRight(int);   // 0x0000000143EAE330

extern Object_143EABE10 g_00000001489ABCE0[];   // 0x00000001489ABCE0

// 0x0000000143EABE10
int sub_0000000143EABE10(unsigned int nArg1, int nArg2)
{
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT(nArg1 < 64, "nGameDirection < CELFILE_NUMGAMEDIRECTIONS");
#line 457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT((unsigned int)GetFirstBitFromRight(nArg2) < 8, "GetFirstBitFromRight(nLevelOfRotation) < 8");
#line 458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT(bcPopCntSafe(nArg2) == 1, "bcPopCntSafe(nLevelOfRotation) == 1");
    return ((int*)(g_00000001489ABCE0 + (unsigned int)GetFirstBitFromRight(nArg2)))[nArg1];
}
