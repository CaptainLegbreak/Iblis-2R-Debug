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
struct sub_00000001416AE4A0
{
    sub_00000001416AE4A0(void*);   // 0x00000001416AE4A0
    ~sub_00000001416AE4A0();   // 0x00000001416AE5B0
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

// 0x00000001416ACC10
void* sub_00000001416ACC10()
{
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ThreeStateButtonWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ButtonWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ButtonWidget"), "(\"ButtonWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ButtonWidget\")", "TypeDesc for base type '" "ButtonWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "state", TYPE_NONE(0), 2952, nullptr, 4, -1, -1 },
        { "state0Frame", TYPE_NONE(0), 2956, nullptr, 4, -1, -1 },
        { "state0PressedFrame", TYPE_NONE(0), 2960, nullptr, 4, -1, -1 },
        { "state0HoveredFrame", TYPE_NONE(0), 2964, nullptr, 4, -1, -1 },
        { "state0DisabledFrame", TYPE_NONE(0), 2968, nullptr, 4, -1, -1 },
        { "state1Frame", TYPE_NONE(0), 2972, nullptr, 4, -1, -1 },
        { "state1PressedFrame", TYPE_NONE(0), 2976, nullptr, 4, -1, -1 },
        { "state1HoveredFrame", TYPE_NONE(0), 2980, nullptr, 4, -1, -1 },
        { "state1DisabledFrame", TYPE_NONE(0), 2984, nullptr, 4, -1, -1 },
        { "state2Frame", TYPE_NONE(0), 2988, nullptr, 4, -1, -1 },
        { "state2PressedFrame", TYPE_NONE(0), 2992, nullptr, 4, -1, -1 },
        { "state2HoveredFrame", TYPE_NONE(0), 2996, nullptr, 4, -1, -1 },
        { "state2DisabledFrame", TYPE_NONE(0), 3000, nullptr, 4, -1, -1 },
        { "state0TooltipString", TYPE_NONE(3), 3008, nullptr, 40, -1, -1 },
        { "state1TooltipString", TYPE_NONE(3), 3048, nullptr, 40, -1, -1 },
        { "state2TooltipString", TYPE_NONE(3), 3088, nullptr, 40, -1, -1 },
        { "state0Sound", TYPE_NONE(3), 3128, nullptr, 40, -1, -1 },
        { "state1Sound", TYPE_NONE(3), 3168, nullptr, 40, -1, -1 },
        { "state2Sound", TYPE_NONE(3), 3208, nullptr, 40, -1, -1 },
        { "state1Tint", 4, 3248, TYPE_OF("Color"), 16, -1, -1 },
        { "state2Tint", 4, 3264, TYPE_OF("Color"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001416AE4A0 s_tType((void*)s_aFields);
    return &s_tType;
}
