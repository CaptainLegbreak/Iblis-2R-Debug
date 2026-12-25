// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_1415EB890;
struct Object_1415EB890
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
    char _unk0x55C[0x108];
    int an664[1];                           // 0x664
};

void sub_00000001415EB530(void*, int, unsigned char);   // 0x00000001415EB530
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001415EE110(D2AssertSite*, const char*, int const&);   // 0x00000001415EE110

// 0x00000001415EB890
void sub_00000001415EB890(Object_1415EB890* pArg1, int nArg2)
{
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TabBarWidget.cpp"
    D2_ASSERT_ARGS(nArg2 >= 0 && nArg2 < pArg1->n558, "tabIndex >= 0 && tabIndex < m_tabCount", "\"Tab index %d out of range.\"", sub_00000001415EE110, "Tab index %d out of range.", nArg2);
    pArg1->an664[nArg2] = -1;
    sub_00000001415EB530(pArg1, nArg2, 0);
}
