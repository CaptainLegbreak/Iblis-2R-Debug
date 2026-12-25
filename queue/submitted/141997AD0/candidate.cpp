// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140FA4530(D2AssertSite*, const char*, ...);   // 0x0000000140FA4530
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140FA4530(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014037A990(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141997AD0;
struct Object_141997AD0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};

bool sub_0000000141A0E490(void*, unsigned char);   // 0x0000000141A0E490

// 0x0000000141997AD0
bool sub_0000000141997AD0(Object_141997AD0* pArg1, void* event)
{
#line 59 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NGPAD\\Handler.h"
    D2_ASSERT_TEXT_MESSAGE(event, "event != nullptr", "Event is not defined");
    if (!event)
    {
        return false;
    }
    switch (pArg1->n08)
    {
    case 0:
        return sub_0000000141A0E490(event, pArg1->n0C);
    case 1:
        return !sub_0000000141A0E490(event, pArg1->n0C);
    default:
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NGPAD\\Handler.h"
        D2_ASSERT_TEXT_MESSAGE_sub_000000014037A990(false, "false", "Invalid filter policy provided");
        return false;
    }
}
