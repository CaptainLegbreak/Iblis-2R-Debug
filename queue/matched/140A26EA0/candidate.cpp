// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

int sub_0000000140A272F0(void*, void*);   // 0x0000000140A272F0
int sub_0000000140A27400(unsigned char, void*, void*);   // 0x0000000140A27400
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A27650(void*, void*);   // 0x0000000140A27650
int sub_0000000140A27760(unsigned char, void*, void*);   // 0x0000000140A27760
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A27850(void*, void*);   // 0x0000000140A27850
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A279D0(void*, void*);   // 0x0000000140A279D0
bool sub_0000000140A28EE0(D2AssertSite*, const char*, int const&, void* const&);   // 0x0000000140A28EE0
bool sub_0000000140A291D0(D2AssertSite*, const char*, int const&, void* const&);   // 0x0000000140A291D0

// 0x0000000140A26EA0
int sub_0000000140A26EA0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4)
{
    switch (nArg2)
    {
    case 2:
    case 7:
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Trying to parse a parameter from a condition that doesn't support parameters.\"", sub_0000000140A291D0, "Trying to parse a parameter from a condition that doesn't support parameters.", nArg2, pArg3);
        return -1;
    case 0:
        return sub_0000000140A272F0(pArg3, pArg4);
    case 1:
        return sub_0000000140A27400(nArg1, pArg3, pArg4);
    case 3:
        return sub_0000000140A27650(pArg3, pArg4);
    case 4:
        return sub_0000000140A27760(nArg1, pArg3, pArg4);
    case 5:
        return sub_0000000140A27850(pArg3, pArg4);
    case 6:
        return sub_0000000140A279D0(pArg3, pArg4);
    }
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown condition detected while parsing param string.\"", sub_0000000140A28EE0, "Unknown condition detected while parsing param string.", nArg2, pArg3);
    return -1;
}
