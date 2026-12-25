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
struct sub_0000000143F68C30
{
    sub_0000000143F68C30(void*);   // 0x0000000143F68C30
    ~sub_0000000143F68C30();   // 0x0000000143F68DA0
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F648A0
void* sub_0000000143F648A0()
{
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "displayGroups", 4, 360, TYPE_OF("SkillSelectDisplayGroup"), 400, 7, 3160 },
        { "centerMirrorSkills", TYPE_NONE(1), 3164, nullptr, 1, -1, -1 },
        { "centerMirrorGapWidth", TYPE_NONE(0), 3168, nullptr, 4, -1, -1 },
        { "leftAlignSkills", TYPE_NONE(1), 3172, nullptr, 1, -1, -1 },
        { "titlePadding", 4, 3176, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "skillPadding", 4, 3192, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "forceTrayMargin", TYPE_NONE(0), 3200, nullptr, 4, -1, -1 },
        { "wrapFocusHorizontal", TYPE_NONE(1), 3264, nullptr, 1, -1, -1 },
        { "wrapFocusVertical", TYPE_NONE(1), 3265, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F68C30 s_tType((void*)s_aFields);
    return &s_tType;
}
