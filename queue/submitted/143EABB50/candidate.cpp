// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#pragma warning(disable: 4716)
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406A2A40(D2AssertSite*, const char*, ...);   // 0x00000001406A2A40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143EABB50;
struct Object_143EABB50_1;
struct Object_143EABB50
{
    void* _unk0x00[32];
};
struct Object_143EABB50_1
{
    void* _unk0x00[32];
};

extern "C" void exit(int);
int bcPopCntSafe(int);   // 0x0000000143EAD1A0
int GetFirstBitFromRight(int);   // 0x0000000143EAE330

extern Object_143EABB50_1 g_00000001489AACE0[];   // 0x00000001489AACE0
extern Object_143EABB50 g_00000001489AB4E0[];   // 0x00000001489AB4E0

// 0x0000000143EABB50
int sub_0000000143EABB50(unsigned int nArg1, int nArg2)
{
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT(nArg1 < 64, "nGameDirection < (64)");
#line 369 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT((unsigned int)GetFirstBitFromRight(nArg2) < 8, "GetFirstBitFromRight(nLevelOfRotation) < 8");
#line 370 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT(bcPopCntSafe(nArg2) == 1, "bcPopCntSafe(nLevelOfRotation) == 1");
    if (true)
    {
        return ((int*)(g_00000001489AB4E0 + (unsigned int)GetFirstBitFromRight(nArg2)))[nArg1];
    }
    else
    {
        if (false)
        {
            return ((int*)(g_00000001489AACE0 + (unsigned int)GetFirstBitFromRight(nArg2)))[nArg1];
        }
    }
#line 380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT_MESSAGE(false, "0", "Unknown CEL file version!");
    exit(-1);
}
