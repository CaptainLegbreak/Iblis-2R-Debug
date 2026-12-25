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
struct sub_00000001415E8910
{
    sub_00000001415E8910(void*);   // 0x00000001415E8910
    ~sub_00000001415E8910();   // 0x00000001415E8A40
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_00000001404882F0(D2AssertSite*, const char*);   // 0x00000001404882F0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404882F0(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001415E6A70
void* sub_00000001415E6A70()
{
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FocusableWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Widget")[0] == '\0' || sub_00000001415A73B0((void*)"Widget"), "(\"Widget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Widget\")", "TypeDesc for base type '" "Widget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "tooltipString", TYPE_NONE(3), 136, nullptr, 40, -1, -1 },
        { "tooltipStyle", 4, 176, TYPE_OF("TooltipStyle"), 600, -1, -1 },
        { "buttonLegendAction", 5, 776, TYPE_OF("ControllerAction"), 4, -1, -1 },
        { "buttonLegendString", TYPE_NONE(3), 784, nullptr, 40, -1, -1 },
        { "navigation", 4, 824, TYPE_OF("FocusNavigation"), 288, -1, -1 },
        { "focusOnMouseOver", TYPE_NONE(1), 1112, nullptr, 1, -1, -1 },
        { "focusIndicatorVisible", TYPE_NONE(1), 1113, nullptr, 1, -1, -1 },
        { "focusIndicatorFilename", TYPE_NONE(3), 1160, nullptr, 40, 4, 1320 },
        { "focusIndicatorOffset", 4, 1324, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "focusIndicatorPadding", 4, 1332, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "useParentRectAsFocusRect", TYPE_NONE(1), 1114, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001415E8910 s_tType((void*)s_aFields);
    return &s_tType;
}
