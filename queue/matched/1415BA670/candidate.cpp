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
struct Object_1415BA670;
struct Object_1415BA670_1;
struct Object_1415BA670
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_1415BA670_1
{
    char _unk0x00[0x4];
    Object_1415BA670 t04;                   // 0x04
};
#pragma pack(pop)

extern char g_000000014AAE51E8[];   // 0x000000014AAE51E8
void* sub_00000001415C30F0(void*, void*);   // 0x00000001415C30F0

// 0x00000001415BA670
void* sub_00000001415BA670(Object_1415BA670* pArg1, int fontColor)
{
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ChatData.cpp"
    D2_ASSERT_MESSAGE(fontColor >= NUM_RESURRECTED_TOOLTIP_COLORS && fontColor < NUM_RESURRECTED_FONTCOLORS, "Invalid chat font color!");
    *pArg1 = ((Object_1415BA670_1*)sub_00000001415C30F0(g_000000014AAE51E8, &fontColor))->t04;
    return pArg1;
}
