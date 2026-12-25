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
struct sub_0000000140FB8A70
{
    sub_0000000140FB8A70(void*);   // 0x0000000140FB8A70
    ~sub_0000000140FB8A70();   // 0x0000000140FB8C30
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140FB7BB0
void* sub_0000000140FB7BB0()
{
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\TutorialTooltip.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Modal")[0] == '\0' || sub_00000001415A73B0((void*)"Modal"), "(\"Modal\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Modal\")", "TypeDesc for base type '" "Modal" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "childFormatMainMenu", 4, 696, TYPE_OF("TutorialTooltipChildFormat"), 184, 10, 672 },
        { "childFormatLobby", 4, 2536, TYPE_OF("TutorialTooltipChildFormat"), 184, 10, 676 },
        { "childFormatFinder", 4, 4376, TYPE_OF("TutorialTooltipChildFormat"), 184, 10, 680 },
        { "childFormatMode", 4, 6216, TYPE_OF("TutorialTooltipChildFormat"), 184, 10, 684 },
        { "childFormatConsoleMainMenu", 4, 8056, TYPE_OF("TutorialTooltipChildFormat"), 184, 10, 688 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000140FB8A70 s_tType((void*)s_aFields);
    return &s_tType;
}
