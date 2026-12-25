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
struct sub_000000014161F7A0
{
    sub_000000014161F7A0(void*);   // 0x000000014161F7A0
    ~sub_000000014161F7A0();   // 0x000000014161F8D0
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_0000000140419ED0(D2AssertSite*, const char*, ...);   // 0x0000000140419ED0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419ED0(&site, message); }() && (__debugbreak(), 0))))

// 0x000000014161E010
void* sub_000000014161E010()
{
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\NumericInputTextBoxWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("InputTextBoxWidget")[0] == '\0' || sub_00000001415A73B0((void*)"InputTextBoxWidget"), "(\"InputTextBoxWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"InputTextBoxWidget\")", "TypeDesc for base type '" "InputTextBoxWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "minValue", TYPE_NONE(0), 5324, nullptr, 4, -1, -1 },
        { "maxValue", TYPE_NONE(0), 5320, nullptr, 4, -1, -1 },
        { "scrollIncrement", TYPE_NONE(0), 5328, nullptr, 4, -1, -1 },
        { "fastScrollIncrement", TYPE_NONE(0), 5332, nullptr, 4, -1, -1 },
        { "fastScrollDelayMs", TYPE_NONE(0), 5336, nullptr, 4, -1, -1 },
        { "fastestScrollIncrement", TYPE_NONE(0), 5340, nullptr, 4, -1, -1 },
        { "fastestScrollDelayMs", TYPE_NONE(0), 5344, nullptr, 4, -1, -1 },
        { "scrollUpButton", 4, 5376, TYPE_OF("RepeatButtonWidget"), 2960, -1, -1 },
        { "scrollDownButton", 4, 8336, TYPE_OF("RepeatButtonWidget"), 2960, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_000000014161F7A0 s_tType((void*)s_aFields);
    return &s_tType;
}
