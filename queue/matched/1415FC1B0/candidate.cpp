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
struct sub_00000001415FCDD0
{
    sub_00000001415FCDD0(void*);   // 0x00000001415FCDD0
    ~sub_00000001415FCDD0();   // 0x00000001415FCE80
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_0000000140743210(D2AssertSite*, const char*, ...);   // 0x0000000140743210
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001415FC1B0
void* sub_00000001415FC1B0()
{
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ToggleButtonWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ButtonWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ButtonWidget"), "(\"ButtonWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ButtonWidget\")", "TypeDesc for base type '" "ButtonWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "isToggled", TYPE_NONE(1), 2952, nullptr, 1, -1, -1 },
        { "untoggledFrame", TYPE_NONE(0), 2956, nullptr, 4, -1, -1 },
        { "untoggledPressedFrame", TYPE_NONE(0), 2960, nullptr, 4, -1, -1 },
        { "untoggledHoveredFrame", TYPE_NONE(0), 2964, nullptr, 4, -1, -1 },
        { "untoggledDisabledFrame", TYPE_NONE(0), 2968, nullptr, 4, -1, -1 },
        { "toggledFrame", TYPE_NONE(0), 2972, nullptr, 4, -1, -1 },
        { "toggledPressedFrame", TYPE_NONE(0), 2976, nullptr, 4, -1, -1 },
        { "toggledHoveredFrame", TYPE_NONE(0), 2980, nullptr, 4, -1, -1 },
        { "toggledDisabledFrame", TYPE_NONE(0), 2984, nullptr, 4, -1, -1 },
        { "toggledSound", TYPE_NONE(3), 2992, nullptr, 40, -1, -1 },
        { "untoggledSound", TYPE_NONE(3), 3032, nullptr, 40, -1, -1 },
        { "toggledTint", 4, 3072, TYPE_OF("Color"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001415FCDD0 s_tType((void*)s_aFields);
    return &s_tType;
}
