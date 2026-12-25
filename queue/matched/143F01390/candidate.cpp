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
struct sub_0000000143F077B0
{
    sub_0000000143F077B0(void*);   // 0x0000000143F077B0
    ~sub_0000000143F077B0();   // 0x0000000143F07A50
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
bool sub_0000000140743210(D2AssertSite*, const char*, ...);   // 0x0000000140743210
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F01390
void* sub_0000000143F01390()
{
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VideoOptionsPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("OptionsPanel")[0] == '\0' || sub_00000001415A73B0((void*)"OptionsPanel"), "(\"OptionsPanel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"OptionsPanel\")", "TypeDesc for base type '" "OptionsPanel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "vramUsageBarTintColor", 4, 424, TYPE_OF("Color"), 16, -1, -1 },
        { "vramUsageBarDefaultTintColor", 4, 440, TYPE_OF("Color"), 16, -1, -1 },
        { "vramUsageBarOffset", 4, 456, TYPE_OF("IntPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F077B0 s_tType((void*)s_aFields);
    return &s_tType;
}
