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
struct sub_000000014069DCC0
{
    sub_000000014069DCC0(void*);   // 0x000000014069DCC0
    ~sub_000000014069DCC0();   // 0x000000014069DD60
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x000000014069A920
void* sub_000000014069A920()
{
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "nextIconOffset", 4, 368, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "secondSetPosition", 4, 376, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "summonsUseSecondSet", TYPE_NONE(1), 384, nullptr, 1, -1, -1 },
        { "nextIconOffsetSecondSet", 4, 388, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "nameAlternationY", TYPE_NONE(0), 396, nullptr, 4, -1, -1 },
        { "nameAlternationSecondSetY", TYPE_NONE(0), 400, nullptr, 4, -1, -1 },
        { "tooltipOffset", 4, 404, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "baseTransparency", TYPE_NONE(2), 412, nullptr, 4, -1, -1 },
        { "mercenaryIconTooltipMouseoverDelay", TYPE_NONE(0), 416, nullptr, 4, -1, -1 },
        { "testPartyIcons", TYPE_NONE(1), 452, nullptr, 1, -1, -1 },
        { "allyPlayerFontColor", 4, 420, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "allyNPCFontColor", 4, 436, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_000000014069DCC0 s_tType((void*)s_aFields);
    return &s_tType;
}
