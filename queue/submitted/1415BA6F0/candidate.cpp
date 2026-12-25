// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140727450(D2AssertSite*, const char*, ...);   // 0x0000000140727450
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140727450(&site, message); }() && (__debugbreak(), 0))))

enum
{
    NUM_RESURRECTED_TOOLTIP_COLORS = 30,
    NUM_RESURRECTED_FONTCOLORS = 39,
};

extern char g_000000014AAE51E8[];   // 0x000000014AAE51E8
void* sub_00000001415C30F0(void*, void*);   // 0x00000001415C30F0

// 0x00000001415BA6F0
int sub_00000001415BA6F0(int fontColor)
{
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ChatData.cpp"
    D2_ASSERT_MESSAGE(fontColor >= NUM_RESURRECTED_TOOLTIP_COLORS && fontColor < NUM_RESURRECTED_FONTCOLORS, "Invalid chat font color!");
    return *(int*)sub_00000001415C30F0(g_000000014AAE51E8, &fontColor);
}
