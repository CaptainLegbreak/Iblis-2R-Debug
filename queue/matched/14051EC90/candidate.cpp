// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

extern char g_0000000145C215BF[];   // 0x0000000145C215BF
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
int sub_000000014051E890(int, unsigned char);   // 0x000000014051E890
void* sub_000000014051EA30(void*, int, unsigned char);   // 0x000000014051EA30
bool sub_000000014051ED70();   // 0x000000014051ED70
bool sub_0000000140529780(D2AssertSite*, const char*, int const&);   // 0x0000000140529780

// 0x000000014051EC90
void* sub_000000014051EC90(void* pArg1, int nArg2)
{
    bool bLocal1 = sub_000000014051ED70() && sub_00000001405130C0((char*)sub_0000000140512880());
    int nLocal2 = sub_000000014051E890(nArg2, bLocal1);
    if (nLocal2 == -1)
    {
#line 925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
        D2_ASSERT_ARGS(0, "false", "\"The given controller key is not a valid SKILL_BUTTON/hotkeyIndex\"", sub_0000000140529780, "The given controller key is not a valid SKILL_BUTTON/hotkeyIndex", nArg2);
        unsigned char nLocal3;
        sub_00000001403353E0(pArg1, (void const*)g_0000000145C215BF, (unsigned long long)sub_0000000140335370(&nLocal3));
        return pArg1;
    }
    sub_000000014051EA30(pArg1, nLocal2, bLocal1);
    return pArg1;
}
