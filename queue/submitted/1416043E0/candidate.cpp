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
struct sub_000000014160E2B0
{
    sub_000000014160E2B0(void*);   // 0x000000014160E2B0
    ~sub_000000014160E2B0();   // 0x000000014160E6A0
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

// 0x00000001416043E0
void* sub_00000001416043E0()
{
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\InputTextBoxWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("FocusableWidget")[0] == '\0' || sub_00000001415A73B0((void*)"FocusableWidget"), "(\"FocusableWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"FocusableWidget\")", "TypeDesc for base type '" "FocusableWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "fontType", 5, 1784, TYPE_OF("EFONTTYPE"), 4, -1, -1 },
        { "fontStyle", 4, 1624, TYPE_OF("D2WinFontStyle"), 160, -1, -1 },
        { "backgroundColor", 4, 1820, TYPE_OF("Color"), 16, -1, -1 },
        { "cursorColor", 4, 1836, TYPE_OF("Color"), 16, -1, -1 },
        { "padding", 4, 1852, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "canInsertNewlines", TYPE_NONE(1), 1924, nullptr, 1, -1, -1 },
        { "alwaysAcceptsKeyInput", TYPE_NONE(1), 1416, nullptr, 1, -1, -1 },
        { "virtualKeyboardType", 5, 1420, TYPE_OF("OsVirtualKeyboard::Type"), 4, -1, -1 },
        { "maxStringLength", TYPE_NONE(0), 1920, nullptr, 4, -1, -1 },
        { "hint", 4, 1928, TYPE_OF("TextBoxWidget"), 560, -1, -1 },
        { "onUpdateMessage", TYPE_NONE(6), 2488, nullptr, 288, -1, -1 },
        { "imeEnabled", TYPE_NONE(1), 3104, nullptr, 1, -1, -1 },
        { "disabledFontColor", 4, 1788, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "onReturnInputMessage", TYPE_NONE(6), 2776, nullptr, 288, -1, -1 },
        { "leftCursorPadding", TYPE_NONE(0), 1876, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_000000014160E2B0 s_tType((void*)s_aFields);
    return &s_tType;
}
