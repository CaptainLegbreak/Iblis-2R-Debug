// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

extern char g_000000014B07BECC[];   // 0x000000014B07BECC
int sub_0000000140343C50(void*, int);   // 0x0000000140343C50

// 0x00000001435FB880
void sub_00000001435FB880(void* pArg1)
{
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_0000000140343C50(g_000000014B07BECC, 5), "bcAtomicLoad(s_containersOpen) == 0", "You forgot to close a dynamic container!");
}
