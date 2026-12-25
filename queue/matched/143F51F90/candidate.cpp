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
struct sub_0000000143F52860
{
    sub_0000000143F52860(void*);   // 0x0000000143F52860
    ~sub_0000000143F52860();   // 0x0000000143F528E0
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_0000000140366280(D2AssertSite*, const char*, ...);   // 0x0000000140366280
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140366280(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F51F90
void* sub_0000000143F51F90()
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\StaminaBarWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ProgressBarWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ProgressBarWidget"), "(\"ProgressBarWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ProgressBarWidget\")", "TypeDesc for base type '" "ProgressBarWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "maxSmoothingSeconds", TYPE_NONE(2), 344, nullptr, 4, -1, -1 },
        { "jumpSmoothingSeconds", TYPE_NONE(2), 348, nullptr, 4, -1, -1 },
        { "normalColor", 4, 352, TYPE_OF("Color"), 16, -1, -1 },
        { "criticalColor", 4, 368, TYPE_OF("Color"), 16, -1, -1 },
        { "boostedColor", 4, 384, TYPE_OF("Color"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F52860 s_tType((void*)s_aFields);
    return &s_tType;
}
