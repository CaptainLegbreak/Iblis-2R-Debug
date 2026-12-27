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
struct Object_143EABA00;
struct Object_143EABA00_1;
struct Object_143EABA00
{
    void* _unk0x00[16];
};
struct Object_143EABA00_1
{
    void* _unk0x00[16];
};

extern "C" void exit(int);
int bcPopCntSafe(int);   // 0x0000000143EAD1A0
int GetFirstBitFromRight(int);   // 0x0000000143EAE330

extern Object_143EABA00_1 g_00000001489AA5E0[];   // 0x00000001489AA5E0
extern Object_143EABA00 g_00000001489AA960[];   // 0x00000001489AA960

// 0x0000000143EABA00
int sub_0000000143EABA00(unsigned int nArg1, int nArg2)
{
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT(nArg1 < (unsigned int)nArg2, "nNormalDirection < nNumberOfDirections");
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT((unsigned int)GetFirstBitFromRight(nArg2) < 8, "GetFirstBitFromRight(nNumberOfDirections) < 8");
#line 341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT(bcPopCntSafe(nArg2) == 1, "bcPopCntSafe(nNumberOfDirections) == 1");
    if (true)
    {
        return ((int*)(g_00000001489AA960 + (unsigned int)GetFirstBitFromRight(nArg2)))[nArg1];
    }
    else
    {
        if (false)
        {
            return ((int*)(g_00000001489AA5E0 + (unsigned int)GetFirstBitFromRight(nArg2)))[nArg1];
        }
    }
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_TEXT_MESSAGE(false, "0", "Unknown CEL file version!");
    exit(-1);
}
