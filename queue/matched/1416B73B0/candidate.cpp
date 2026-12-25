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
struct sub_00000001416B7B00
{
    sub_00000001416B7B00(void*);   // 0x00000001416B7B00
    ~sub_00000001416B7B00();   // 0x00000001416B7BB0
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

// 0x00000001416B73B0
void* sub_00000001416B73B0()
{
#line 14 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TabWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("FocusableWidget")[0] == '\0' || sub_00000001415A73B0((void*)"FocusableWidget"), "(\"FocusableWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"FocusableWidget\")", "TypeDesc for base type '" "FocusableWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "onClickMessage", TYPE_NONE(6), 1368, nullptr, 288, -1, -1 },
        { "activationRect", 4, 1656, TYPE_OF("IntRect"), 16, -1, -1 },
        { "tooltipColor", 4, 1672, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "tooltipString", TYPE_NONE(3), 136, nullptr, 40, -1, -1 },
        { "tooltipOffset", 4, 1688, TYPE_OF("IntPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001416B7B00 s_tType((void*)s_aFields);
    return &s_tType;
}
