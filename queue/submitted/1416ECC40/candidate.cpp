// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406565B0(D2AssertSite*, const char*, ...);   // 0x00000001406565B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406565B0(&site, message); }() && (__debugbreak(), 0))))

enum
{
    NUM_RESURRECTED_FONTCOLORS = 39,
};

int sub_00000001415BA6F0(int);   // 0x00000001415BA6F0
int sub_00000001415F6FF0(int);   // 0x00000001415F6FF0

// 0x00000001416ECC40
int sub_00000001416ECC40(char* pArg1)
{
    int color = *pArg1 - 48;
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    D2_ASSERT_MESSAGE(color >= 0 && color < NUM_RESURRECTED_FONTCOLORS, "Unknown resurrected fontcolor");
    if (color >= 13 && color < 30)
        return sub_00000001415F6FF0(color);
    else if (color >= 30 && color < 39)
        return sub_00000001415BA6F0(color);
    else
        return color;
}
