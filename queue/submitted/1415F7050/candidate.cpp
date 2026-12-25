// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140529370(D2AssertSite*, const char*, ...);   // 0x0000000140529370
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529370(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415F7050;
struct Object_1415F7050_1;
struct Object_1415F7050
{
    void* _unk0x00[2];
};
struct Object_1415F7050_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

extern char g_000000014ABD08C8[];   // 0x000000014ABD08C8
void* sub_00000001415FA1F0(void*, void*);   // 0x00000001415FA1F0

// 0x00000001415F7050
void* sub_00000001415F7050(void* pArg1, int nArg2)
{
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TooltipsPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(nArg2 >= 13 && nArg2 < 30, "resurrectedColor >= NUM_FONTCOLORS && resurrectedColor < NUM_RESURRECTED_TOOLTIP_COLORS", "Invalid resurrected tooltip font color");
    *(Object_1415F7050*)pArg1 = *(Object_1415F7050*)(&((Object_1415F7050_1*)sub_00000001415FA1F0(g_000000014ABD08C8, &nArg2))->n04);
    return pArg1;
}
