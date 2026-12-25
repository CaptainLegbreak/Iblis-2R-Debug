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
struct sub_0000000143F63E00
{
    sub_0000000143F63E00(void*);   // 0x0000000143F63E00
    ~sub_0000000143F63E00();   // 0x0000000143F63E80
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
bool sub_000000014034D340(D2AssertSite*, const char*, ...);   // 0x000000014034D340
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F63A80
void* sub_0000000143F63A80()
{
#line 7 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillButtonPromptWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("TextBoxWidget")[0] == '\0' || sub_00000001415A73B0((void*)"TextBoxWidget"), "(\"TextBoxWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"TextBoxWidget\")", "TypeDesc for base type '" "TextBoxWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "skillButton", 5, 560, TYPE_OF("SKILL_BUTTON"), 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F63E00 s_tType((void*)s_aFields);
    return &s_tType;
}
