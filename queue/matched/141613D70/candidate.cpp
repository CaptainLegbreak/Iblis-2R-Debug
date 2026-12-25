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
struct sub_00000001416145F0
{
    sub_00000001416145F0(void*);   // 0x00000001416145F0
    ~sub_00000001416145F0();   // 0x00000001416146C0
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_000000014141AB40(D2AssertSite*, const char*, ...);   // 0x000000014141AB40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014141AB40(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000141613D70
void* sub_0000000141613D70()
{
#line 14 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\HoverListItemWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ListItemWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ListItemWidget"), "(\"ListItemWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ListItemWidget\")", "TypeDesc for base type '" "ListItemWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "baseColor", 4, 2096, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "hoveredColor", 4, 2112, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "baseFrame", TYPE_NONE(0), 2128, nullptr, 4, -1, -1 },
        { "hoveredFrame", TYPE_NONE(0), 2132, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001416145F0 s_tType((void*)s_aFields);
    return &s_tType;
}
