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
struct sub_0000000143F4B020
{
    sub_0000000143F4B020(void*);   // 0x0000000143F4B020
    ~sub_0000000143F4B020();   // 0x0000000143F4B1D0
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F44E70
void* sub_0000000143F44E70()
{
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillsTreePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "skillRow", TYPE_NONE(0), 360, nullptr, 4, 6, -1 },
        { "skillColumn", TYPE_NONE(0), 384, nullptr, 4, 3, -1 },
        { "skillButtonFile", TYPE_NONE(3), 400, nullptr, 40, 8, -1 },
        { "skillBackgroundFile", TYPE_NONE(3), 720, nullptr, 40, 8, -1 },
        { "textTab0", TYPE_NONE(3), 1040, nullptr, 40, 8, -1 },
        { "textTab1", TYPE_NONE(3), 1360, nullptr, 40, 8, -1 },
        { "textTab2", TYPE_NONE(3), 1680, nullptr, 40, 8, -1 },
        { "lockedColor", 4, 2000, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "grantedColor", 4, 2016, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "disabledButtonTint", 4, 2032, TYPE_OF("Color"), 16, -1, -1 },
        { "hoverButtonTint", 4, 2048, TYPE_OF("Color"), 16, -1, -1 },
        { "grantedButtonTint", 4, 2064, TYPE_OF("Color"), 16, -1, -1 },
        { "activeTabFontColor", 4, 2080, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "inactiveTabFontColor", 4, 2096, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "cancelPositionX", TYPE_NONE(0), 2144, nullptr, 4, 3, -1 },
        { "cancelPositionCode", TYPE_NONE(0), 2156, nullptr, 4, 8, -1 },
        { "skillButtonPadding", 4, 2188, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "focusIndicatorFilename", TYPE_NONE(3), 2200, nullptr, 40, -1, -1 },
        { "focusIndicatorOffset", 4, 2240, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "focusIndicatorPadding", 4, 2248, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "skillChoicesRemainingActiveFontColor", 4, 2112, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "skillChoicesRemainingInactiveFontColor", 4, 2128, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F4B020 s_tType((void*)s_aFields);
    return &s_tType;
}
