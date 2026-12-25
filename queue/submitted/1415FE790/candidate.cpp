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
struct sub_00000001415FF260
{
    sub_00000001415FF260(void*);   // 0x00000001415FF260
    ~sub_00000001415FF260();   // 0x00000001415FF430
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
bool sub_0000000140743210(D2AssertSite*, const char*, ...);   // 0x0000000140743210
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001415FE790
void* sub_00000001415FE790()
{
#line 16 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\SettingsSliderWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("SliderWidget")[0] == '\0' || sub_00000001415A73B0((void*)"SliderWidget"), "(\"SliderWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"SliderWidget\")", "TypeDesc for base type '" "SliderWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "background", 4, 1736, TYPE_OF("GridImageWidget"), 328, -1, -1 },
        { "backgroundShading", 4, 2064, TYPE_OF("RectangleWidget"), 176, -1, -1 },
        { "progressShading", 4, 2240, TYPE_OF("RectangleWidget"), 176, -1, -1 },
        { "leftButton", 4, 2416, TYPE_OF("RepeatButtonWidget"), 2960, -1, -1 },
        { "rightButton", 4, 5376, TYPE_OF("RepeatButtonWidget"), 2960, -1, -1 },
        { "valueText", 4, 8336, TYPE_OF("TextBoxWidget"), 560, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001415FF260 s_tType((void*)s_aFields);
    return &s_tType;
}
