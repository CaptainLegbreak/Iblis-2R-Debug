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
struct sub_000000014161CF70
{
    sub_000000014161CF70(void*);   // 0x000000014161CF70
    ~sub_000000014161CF70();   // 0x000000014161D090
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_0000000140891EC0(D2AssertSite*, const char*, ...);   // 0x0000000140891EC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))

// 0x000000014161B7C0
void* sub_000000014161B7C0()
{
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\CarouselWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("FocusableWidget")[0] == '\0' || sub_00000001415A73B0((void*)"FocusableWidget"), "(\"FocusableWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"FocusableWidget\")", "TypeDesc for base type '" "FocusableWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "states", TYPE_NONE(3), 1368, nullptr, 40, 16, 2024 },
        { "textClickedChangesState", TYPE_NONE(1), 2032, nullptr, 1, -1, -1 },
        { "fontType", 5, 2208, TYPE_OF("EFONTTYPE"), 4, -1, -1 },
        { "onUpdateMessage", TYPE_NONE(6), 2216, nullptr, 288, -1, -1 },
        { "leftBracketFilepath", TYPE_NONE(3), 2520, nullptr, 40, -1, -1 },
        { "rightBracketFilepath", TYPE_NONE(3), 2560, nullptr, 40, -1, -1 },
        { "disabledColor", 4, 2600, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "enabledColor", 4, 2616, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "style", 4, 2048, TYPE_OF("D2WinFontStyle"), 160, -1, -1 },
        { "sound", TYPE_NONE(3), 2632, nullptr, 40, -1, -1 },
        { "wrapAround", TYPE_NONE(1), 2672, nullptr, 1, -1, -1 },
        { "gapList", TYPE_NONE(1), 2673, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_000000014161CF70 s_tType((void*)s_aFields);
    return &s_tType;
}
