// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct sub_000000014033A950_Object;

extern char g_000000014AFBF3E8[];   // 0x000000014AFBF3E8
extern char g_000000014AFBF448[];   // 0x000000014AFBF448
extern char g_000000014AFBF4A8[];   // 0x000000014AFBF4A8
extern int g_000000014AFBF4B0;   // 0x000000014AFBF4B0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000142A3CDC0(void*, unsigned char);   // 0x0000000142A3CDC0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142A3CEB0(void*, unsigned char);   // 0x0000000142A3CEB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A39FA0
void sub_0000000142A39FA0()
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AFBF4A8);
    if (g_000000014AFBF4B0 <= 0)
    {
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataChain.cpp"
        D2_ASSERT_TEXT(!"bsDataChain shutdown called too many times", "!\"bsDataChain shutdown called too many times\"");
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return;
    }
    --g_000000014AFBF4B0;
    if (g_000000014AFBF4B0 == 0)
    {
        sub_0000000142A3CDC0(g_000000014AFBF448, 0);
        sub_0000000142A3CEB0(g_000000014AFBF3E8, 0);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
