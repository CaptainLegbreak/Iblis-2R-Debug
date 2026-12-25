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
struct sub_0000000140743D70
{
    sub_0000000140743D70(void*);   // 0x0000000140743D70
    ~sub_0000000140743D70();   // 0x00000001407440A0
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

// 0x0000000140740060
void* sub_0000000140740060()
{
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectButtonWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ButtonWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ButtonWidget"), "(\"ButtonWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ButtonWidget\")", "TypeDesc for base type '" "ButtonWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "side", 5, 2952, TYPE_OF("SkillSelectButtonSide"), 4, -1, -1 },
        { "skillButton", 5, 3096, TYPE_OF("SKILL_BUTTON"), 4, -1, -1 },
        { "normalTint", 4, 2956, TYPE_OF("Color"), 16, -1, -1 },
        { "auraTint", 4, 2972, TYPE_OF("Color"), 16, -1, -1 },
        { "notEnoughManaTint", 4, 2988, TYPE_OF("Color"), 16, -1, -1 },
        { "cooldownTint", 4, 3004, TYPE_OF("Color"), 16, -1, -1 },
        { "inTownTint", 4, 3020, TYPE_OF("Color"), 16, -1, -1 },
        { "invalidTint", 4, 3036, TYPE_OF("Color"), 16, -1, -1 },
        { "skillIconFilenames", TYPE_NONE(3), 3104, nullptr, 40, 9, 3464 },
        { "tooltipPadding", TYPE_NONE(0), 3468, nullptr, 4, -1, -1 },
        { "alwaysGetAlt", TYPE_NONE(1), 3472, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000140743D70 s_tType((void*)s_aFields);
    return &s_tType;
}
