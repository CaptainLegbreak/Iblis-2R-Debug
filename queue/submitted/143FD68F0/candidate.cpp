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
struct sub_0000000143FDBB50
{
    sub_0000000143FDBB50(void*);   // 0x0000000143FDBB50
    ~sub_0000000143FDBB50();   // 0x0000000143FDBD20
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143FD68F0
void* sub_0000000143FD68F0()
{
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\LobbyBackgroundPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "defaultTab", TYPE_NONE(0), 552, nullptr, 4, -1, -1 },
        { "lobbyTabs", TYPE_NONE(3), 360, nullptr, 40, 3, -1 },
        { "leftRect", 4, 556, TYPE_OF("IntRect"), 16, -1, -1 },
        { "leftRectNarrow", 4, 572, TYPE_OF("IntRect"), 16, -1, -1 },
        { "rightRect", 4, 588, TYPE_OF("IntRect"), 16, -1, -1 },
        { "rightRectNarrow", 4, 604, TYPE_OF("IntRect"), 16, -1, -1 },
        { "rightSubpanelRect", 4, 620, TYPE_OF("IntRect"), 16, -1, -1 },
        { "rightSubpanelRectNarrow", 4, 636, TYPE_OF("IntRect"), 16, -1, -1 },
        { "tutorialRects", 4, 652, TYPE_OF("IntPoint"), 8, 8, 780 },
        { "tutorialNarrowRects", 4, 716, TYPE_OF("IntPoint"), 8, 8, 784 },
        { "playerClassScale", 4, 480, TYPE_OF("PlayerClassScale"), 8, 8, 544 },
        { "hardcoreCharacterNameColor", 4, 788, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "deadCharacterTransparency", TYPE_NONE(2), 820, nullptr, 4, -1, -1 },
        { "deadCharacterTint", 4, 824, TYPE_OF("Color"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143FDBB50 s_tType((void*)s_aFields);
    return &s_tType;
}
