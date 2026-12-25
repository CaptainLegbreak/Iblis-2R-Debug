// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

extern char g_0000000145C215BB[];   // 0x0000000145C215BB
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
unsigned char sub_000000014051E960(int, int*, bool*);   // 0x000000014051E960
void sub_0000000140526090(void*, unsigned int, unsigned char);   // 0x0000000140526090
bool sub_0000000140529230(D2AssertSite*, const char*, int const&);   // 0x0000000140529230

// 0x000000014051EA30
void* sub_000000014051EA30(void* pArg1, int nArg2, unsigned char nArg3)
{
    int nLocal1;
    unsigned char nLocal2;
    if (sub_000000014051E960(nArg2, &nLocal1, (bool*)(&nLocal2)))
    {
        switch (nLocal1)
        {
        case 4096:
            sub_0000000140526090(pArg1, 0xE00F, nLocal2 && nArg3 ? true : false);
            return pArg1;
        case 32768:
            sub_0000000140526090(pArg1, 0xE012, nLocal2 && nArg3 ? true : false);
            return pArg1;
        case 16384:
            sub_0000000140526090(pArg1, 0xE011, nLocal2 && nArg3 ? true : false);
            return pArg1;
        case 8192:
            sub_0000000140526090(pArg1, 0xE010, nLocal2 && nArg3 ? true : false);
            return pArg1;
        case 512:
            sub_0000000140526090(pArg1, 0xE00C, nLocal2 && nArg3 ? true : false);
            return pArg1;
        case 2048:
            sub_0000000140526090(pArg1, 0xE00E, nLocal2 && nArg3 ? true : false);
            return pArg1;
        }
    }
#line 913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown SKILL_BUTTON/hotkeyIndex\"", sub_0000000140529230, "Unknown SKILL_BUTTON/hotkeyIndex", nArg2);
    unsigned char nLocal3;
    sub_00000001403353E0(pArg1, (void const*)g_0000000145C215BB, (unsigned long long)sub_0000000140335370(&nLocal3));
    return pArg1;
}
