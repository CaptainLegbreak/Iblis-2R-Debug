// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415ECAA0;
struct Object_1415EA140;
struct Object_1415EA140_1;
struct Object_1415EA140
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1415EA140_1
{
    char _unk0x00[0x558];
    int n558;                           // 0x558
};

void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001415ECAA0(Object_1415ECAA0*, int);   // 0x00000001415ECAA0
bool sub_00000001415EE110(D2AssertSite*, const char*, const void*);   // 0x00000001415EE110
// iblis: differs the variables are handed on by their address

// 0x00000001415EA140
void* sub_00000001415EA140(Object_1415EA140_1* pArg1, void* pArg2, Object_1415EA140 tArg3)
{
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TabBarWidget.cpp"
    BC_ASSERT_HAND(tArg3.n00 >= 0 && tArg3.n00 < pArg1->n558, (&c0 = *(const Reported*)(&tArg3)), "elementIndex.x >= 0 && elementIndex.x < m_tabCount", "\"Tab index %d out of range.\"", sub_00000001415EE110, "Tab index %d out of range.", &c0.n00);
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TabBarWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(!tArg3.n04, "elementIndex.y == 0", "TabBarWidget only supports one row of tabs.");
    void* pLocal1 = sub_00000001415ECAA0((Object_1415ECAA0*)pArg1, tArg3.n00);
    sub_000000014069E3F0(pLocal1, pArg2);
    return pArg2;
}
