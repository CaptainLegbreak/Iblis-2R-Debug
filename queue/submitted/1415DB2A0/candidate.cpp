// Written from the Debug code by contrib/translate; the names of the table and its members are placeholders.
#include "D2Assert.h"
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0

// A member of a described struct.
struct TypeField
{
    const char* szName;             // 0x00
    int nType;                      // 0x08
    unsigned long long nOffset;     // 0x10
    void* pType;                    // 0x18
    int nKind;                      // 0x20
    int nIndex;                     // 0x24
    long long nExtra;               // 0x28
};
struct sub_00000001415DD6B0
{
    sub_00000001415DD6B0(void*);   // 0x00000001415DD6B0
    ~sub_00000001415DD6B0();   // 0x00000001415DD710
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_0000000140891EC0(D2AssertSite*, const char*, ...);   // 0x0000000140891EC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001415DB2A0
void* sub_00000001415DB2A0()
{
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ButtonWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("FocusableWidget")[0] == '\0' || sub_00000001415A73B0((void*)"FocusableWidget"), "(\"FocusableWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"FocusableWidget\")", "TypeDesc for base type '" "FocusableWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "onClickMessage", TYPE_NONE(6), 1368, nullptr, 288, -1, -1 },
        { "filename", TYPE_NONE(3), 1984, nullptr, 40, -1, -1 },
        { "normalFrame", TYPE_NONE(0), 2024, nullptr, 4, -1, -1 },
        { "pressedFrame", TYPE_NONE(0), 2028, nullptr, 4, -1, -1 },
        { "hoveredFrame", TYPE_NONE(0), 2032, nullptr, 4, -1, -1 },
        { "disabledFrame", TYPE_NONE(0), 2036, nullptr, 4, -1, -1 },
        { "disabledTint", 4, 2040, TYPE_OF("Color"), 16, -1, -1 },
        { "text", 4, 2072, TYPE_OF("TextBoxWidget"), 560, -1, -1 },
        { "textColor", 4, 2652, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "textDisabledColor", 4, 2668, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "textHoverColor", 4, 2684, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "textString", TYPE_NONE(3), 2704, nullptr, 40, -1, -1 },
        { "pressLabelOffset", 4, 2632, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "tooltipColor", 4, 2768, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "disabledTooltipString", TYPE_NONE(3), 2824, nullptr, 40, -1, -1 },
        { "tooltipOffset", 4, 2864, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "tooltipIsTopAligned", TYPE_NONE(1), 2872, nullptr, 1, -1, -1 },
        { "sound", TYPE_NONE(3), 2880, nullptr, 40, -1, -1 },
        { "multiFrame", TYPE_NONE(1), 2928, nullptr, 1, -1, -1 },
        { "fontType", 5, 2744, TYPE_OF("EFONTTYPE"), 4, -1, -1 },
        { "pointSize", TYPE_NONE(0), 2748, nullptr, 4, -1, -1 },
        { "textMargin", 4, 2752, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "acceptsReturnKey", TYPE_NONE(1), 1659, nullptr, 1, -1, -1 },
        { "acceptsEscKeyEverywhere", TYPE_NONE(1), 1660, nullptr, 1, -1, -1 },
        { "forceTextLeftAlignment", TYPE_NONE(1), 2648, nullptr, 1, -1, -1 },
        { "controllerRequireHold", TYPE_NONE(1), 1661, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001415DD6B0 s_tType((void*)s_aFields);
    return &s_tType;
}
