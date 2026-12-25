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
struct sub_0000000143F5BEE0
{
    sub_0000000143F5BEE0(void*);   // 0x0000000143F5BEE0
    ~sub_0000000143F5BEE0();   // 0x0000000143F5C070
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_0000000140743210(D2AssertSite*, const char*, ...);   // 0x0000000140743210
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F59CF0
void* sub_0000000143F59CF0()
{
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LevelUpButtonWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ButtonWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ButtonWidget"), "(\"ButtonWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ButtonWidget\")", "TypeDesc for base type '" "ButtonWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "type", 5, 2952, TYPE_OF("LevelUpType"), 4, 3, 2964 },
        { "isFloating", TYPE_NONE(1), 2968, nullptr, 1, -1, -1 },
        { "leftPanelOffset", 4, 2972, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "leftPanel800BonusOffset", 4, 2980, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "rightPanelOffset", 4, 2988, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "rightPanel800BonusOffset", 4, 2996, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "socketFilename", TYPE_NONE(3), 3008, nullptr, 40, -1, -1 },
        { "socketOffset", 4, 3048, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "labels", TYPE_NONE(3), 3056, nullptr, 40, 8, -1 },
        { "tooltipOffset", 4, 3376, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "newStatsButtonOverlapOffset", 4, 3384, TYPE_OF("IntPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F5BEE0 s_tType((void*)s_aFields);
    return &s_tType;
}
