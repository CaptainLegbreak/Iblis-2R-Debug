// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

extern char g_000000014A890F28[];   // 0x000000014A890F28
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_0000000140F461B0(unsigned char);   // 0x0000000140F461B0

// 0x0000000140F46540
bool sub_0000000140F46540()
{
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Lang\\src\\StrTable.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_00000001403975D0(g_000000014A890F28), "s_strings.empty()", "StrNewTable called on non-empty StrTable, call StrDeleteTable first");
    bool bLocal1 = true;
    bLocal1 = bLocal1 && sub_0000000140F461B0(1);
    bLocal1 = bLocal1 && sub_0000000140F461B0(0);
    return bLocal1;
}
