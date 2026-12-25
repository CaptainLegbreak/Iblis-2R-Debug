// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

struct Object_1415F6FC0;
struct sub_00000001415F2B80_Object;

extern char g_000000014ABD08C8[];   // 0x000000014ABD08C8
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_00000001415F6FC0(Object_1415F6FC0*);   // 0x00000001415F6FC0
void sub_00000001415F70D0(void*, void*);   // 0x00000001415F70D0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415F7C70(void*);   // 0x00000001415F7C70
void* sub_00000001415F9250(void*);   // 0x00000001415F9250
void* sub_00000001415FBCF0(void*);   // 0x00000001415FBCF0

// 0x00000001415F65A0
void sub_00000001415F65A0(Object_1415F6FC0* pArg1)
{
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TooltipsPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_00000001415FBCF0(g_000000014ABD08C8) == (void*)17, "s_ResurrectedFontColors.size() == (NUM_RESURRECTED_TOOLTIP_COLORS - NUM_FONTCOLORS)", "Data mismatch with FONTCOLOR enum and Tooltips Panel");
    sub_00000001415F7C70(pArg1);
    sub_00000001415F6FC0(pArg1);
    sub_00000001415F70D0(pArg1, sub_00000001415F9250((void*)"PanelBordersPanel"));
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
