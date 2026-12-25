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
struct sub_00000001415F17E0
{
    sub_00000001415F17E0(void*);   // 0x00000001415F17E0
    ~sub_00000001415F17E0();   // 0x00000001415F1890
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

// 0x00000001415F0520
void* sub_00000001415F0520()
{
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ButtonLegendScrollWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ButtonLegendWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ButtonLegendWidget"), "(\"ButtonLegendWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ButtonLegendWidget\")", "TypeDesc for base type '" "ButtonLegendWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "subText", 4, 1664, TYPE_OF("TextBoxWidget"), 560, 8, 1656 },
        { "dataUpdateTime", TYPE_NONE(2), 6152, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001415F17E0 s_tType((void*)s_aFields);
    return &s_tType;
}
