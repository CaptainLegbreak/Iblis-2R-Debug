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
struct sub_00000001415EEB20
{
    sub_00000001415EEB20(void*);   // 0x00000001415EEB20
    ~sub_00000001415EEB20();   // 0x00000001415EED60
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

// 0x00000001415EA380
void* sub_00000001415EA380()
{
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TabBarWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("FocusableWidget")[0] == '\0' || sub_00000001415A73B0((void*)"FocusableWidget"), "(\"FocusableWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"FocusableWidget\")", "TypeDesc for base type '" "FocusableWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "tabCount", TYPE_NONE(0), 1368, nullptr, 4, -1, -1 },
        { "filename", TYPE_NONE(3), 1376, nullptr, 40, 4, 1536 },
        { "inactiveFrames", TYPE_NONE(0), 1540, nullptr, 4, 8, -1 },
        { "activeFrames", TYPE_NONE(0), 1572, nullptr, 4, 8, -1 },
        { "hoveredFrames", TYPE_NONE(0), 1604, nullptr, 4, 8, -1 },
        { "disabledFrames", TYPE_NONE(0), 1636, nullptr, 4, 8, -1 },
        { "textStrings", TYPE_NONE(3), 1672, nullptr, 40, 8, -1 },
        { "inactiveTextColor", 4, 1992, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "activeTextColor", 4, 2008, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "disabledTextColor", 4, 2024, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "textStyle", 4, 2040, TYPE_OF("D2WinFontStyle"), 160, -1, -1 },
        { "tooltipStrings", TYPE_NONE(3), 2200, nullptr, 40, 8, -1 },
        { "disabledTooltipStrings", TYPE_NONE(3), 2520, nullptr, 40, 8, -1 },
        { "tabSize", 4, 2840, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "tabPadding", 4, 2848, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "tabTextOffset", 4, 2856, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "onSwitchTabMessage", TYPE_NONE(6), 2864, nullptr, 288, -1, -1 },
        { "tabMessages", TYPE_NONE(6), 3152, nullptr, 288, 8, -1 },
        { "sound", 5, 5456, TYPE_OF("ESOUND"), 4, -1, -1 },
        { "notificationIconTemplate", 4, 5464, TYPE_OF("ImageWidget"), 320, -1, -1 },
        { "unavailableTabsLeaveGaps", TYPE_NONE(1), 5784, nullptr, 1, -1, -1 },
        { "tabSizingMethod", 5, 5788, TYPE_OF("TabBarSizing"), 4, -1, -1 },
        { "enableControllerTabSwitching", TYPE_NONE(1), 5792, nullptr, 1, -1, -1 },
        { "enableControllerTabIndicators", TYPE_NONE(1), 5793, nullptr, 1, -1, -1 },
        { "tabRightAction", 5, 5800, TYPE_OF("ControllerAction"), 4, -1, -1 },
        { "tabLeftAction", 5, 5796, TYPE_OF("ControllerAction"), 4, -1, -1 },
        { "automaticallyPositionIndicators", TYPE_NONE(1), 5804, nullptr, 1, -1, -1 },
        { "tabLeftIndicatorPosition", 4, 5808, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "tabRightIndicatorPosition", 4, 5816, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "truncateText", TYPE_NONE(1), 5824, nullptr, 1, -1, -1 },
        { "showFullTextWhenTabActive", TYPE_NONE(1), 5825, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001415EEB20 s_tType((void*)s_aFields);
    return &s_tType;
}
