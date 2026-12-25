// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

extern char g_0000000145F92950[];   // 0x0000000145F92950
extern char g_000000014AADF410[];   // 0x000000014AADF410
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void sub_000000014093D850(void*);   // 0x000000014093D850
bool sub_0000000141564470(D2AssertSite*, void* const&);   // 0x0000000141564470
void sub_0000000141564540(void*);   // 0x0000000141564540
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141562C60
void sub_0000000141562C60(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (0)
        sub_0000000141564540(&nArg2);
    if (0)
        sub_000000014093D850(&pArg1);
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp"
    D2_ASSERT_ARGS(!sub_000000014033AD00(g_000000014AADF410) || 0, "false", "message", sub_0000000141564470, pArg4);
    int nLocal1;
    switch (nArg3)
    {
    case 0:
        nLocal1 = 1;
        break;
    case 1:
        nLocal1 = 3;
        break;
    case 2:
        nLocal1 = 4;
        break;
    case 3:
        nLocal1 = 5;
        break;
    default:
        nLocal1 = 2;
    }
    if (!pArg4)
        pArg4 = g_0000000145F92950;
    LogWrite((char const*)"SoundEngine", nLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp", 82, (char const*)"%s", pArg4);
}
