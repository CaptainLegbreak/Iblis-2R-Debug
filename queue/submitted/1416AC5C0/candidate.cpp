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
struct sub_00000001416AC880
{
    sub_00000001416AC880(void*);   // 0x00000001416AC880
    ~sub_00000001416AC880();   // 0x00000001416AC930
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
bool sub_0000000140891EC0(D2AssertSite*, const char*, ...);   // 0x0000000140891EC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001416AC5C0
void* sub_00000001416AC5C0()
{
#line 8 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\IndicatorLineWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("RectangleWidget")[0] == '\0' || sub_00000001415A73B0((void*)"RectangleWidget"), "(\"RectangleWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"RectangleWidget\")", "TypeDesc for base type '" "RectangleWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "indicator", 4, 176, TYPE_OF("ImageWidget"), 320, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001416AC880 s_tType((void*)s_aFields);
    return &s_tType;
}
