// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct UNIT;

bool sub_0000000140A27A80(void*, int);   // 0x0000000140A27A80
bool sub_0000000140A27AE0(void*, int);   // 0x0000000140A27AE0
bool sub_0000000140A27B50(unsigned char, void*, void*);   // 0x0000000140A27B50
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140A27CF0(void*, void*, unsigned int);   // 0x0000000140A27CF0
bool sub_0000000140A27D90(void*, int);   // 0x0000000140A27D90
bool sub_0000000140A27E00(void*, int);   // 0x0000000140A27E00
bool sub_0000000140A27E70(void*, void*, int);   // 0x0000000140A27E70
// iblis: differs this caller does not show the class behind the pointer
unsigned char sub_0000000140A27FD0(UNIT*);   // 0x0000000140A27FD0
bool sub_0000000140A28670(D2AssertSite*, const char*, int const&, int const&);   // 0x0000000140A28670

// 0x0000000140A26FF0
unsigned char sub_0000000140A26FF0(unsigned char nArg1, int nArg2, UNIT* pArg3, void* pArg4, int nArg5)
{
    switch (nArg2)
    {
    case 0:
        return sub_0000000140A27A80(pArg3, nArg5);
    case 1:
        return sub_0000000140A27AE0(pArg3, nArg5);
    case 2:
        return sub_0000000140A27B50(nArg1, pArg3, pArg4);
    case 3:
        return sub_0000000140A27CF0(pArg3, pArg4, nArg5);
    case 4:
        return sub_0000000140A27D90(pArg3, nArg5);
    case 5:
        return sub_0000000140A27E00(pArg3, nArg5);
    case 6:
        return sub_0000000140A27E70(pArg3, pArg4, nArg5);
    case 7:
        return sub_0000000140A27FD0(pArg3);
    }
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown condition detected while evaluating.\"", sub_0000000140A28670, "Unknown condition detected while evaluating.", nArg2, nArg5);
    return 0;
}
