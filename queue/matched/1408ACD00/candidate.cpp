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
struct sub_00000001408AEF20
{
    sub_00000001408AEF20(void*);   // 0x00000001408AEF20
    ~sub_00000001408AEF20();   // 0x00000001408AEF80
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001408ACD00
void* sub_00000001408ACD00()
{
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\NpcDialogPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "verticalOffset", TYPE_NONE(0), 552, nullptr, 4, -1, -1 },
        { "listEntryPadding", 4, 556, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "padding", 4, 360, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "listStyle", 4, 384, TYPE_OF("D2WinFontStyle"), 160, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001408AEF20 s_tType((void*)s_aFields);
    return &s_tType;
}
