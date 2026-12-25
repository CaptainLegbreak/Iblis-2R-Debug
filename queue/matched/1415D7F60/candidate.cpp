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
struct sub_00000001415D9730
{
    sub_00000001415D9730(void*);   // 0x00000001415D9730
    ~sub_00000001415D9730();   // 0x00000001415D9790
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

// 0x00000001415D7F60
void* sub_00000001415D7F60()
{
#line 15 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TextBoxWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Widget")[0] == '\0' || sub_00000001415A73B0((void*)"Widget"), "(\"Widget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Widget\")", "TypeDesc for base type '" "Widget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "text", TYPE_NONE(3), 136, nullptr, 40, -1, -1 },
        { "fontType", 5, 176, TYPE_OF("EFONTTYPE"), 4, -1, -1 },
        { "style", 4, 180, TYPE_OF("D2WinFontStyle"), 160, -1, -1 },
        { "altStyle", 4, 340, TYPE_OF("D2WinFontStyle"), 160, -1, -1 },
        { "fitToText", TYPE_NONE(1), 500, nullptr, 1, -1, -1 },
        { "useAltStyleIfDoesntFit", TYPE_NONE(1), 501, nullptr, 1, -1, -1 },
        { "truncateWithEllipsis", TYPE_NONE(1), 502, nullptr, 1, -1, -1 },
        { "keepLastLetter", TYPE_NONE(1), 504, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001415D9730 s_tType((void*)s_aFields);
    return &s_tType;
}
