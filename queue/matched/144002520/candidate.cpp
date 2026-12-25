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
struct sub_000000014400B620
{
    sub_000000014400B620(void*);   // 0x000000014400B620
    ~sub_000000014400B620();   // 0x000000014400B9F0
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000144002520
void* sub_0000000144002520()
{
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "offlineHardcorePosition", 4, 520, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "barbarianNames", TYPE_NONE(3), 528, nullptr, 40, 30, 1728 },
        { "amazonNames", TYPE_NONE(3), 1736, nullptr, 40, 30, 2936 },
        { "sorceressNames", TYPE_NONE(3), 2944, nullptr, 40, 30, 4144 },
        { "paladinNames", TYPE_NONE(3), 4152, nullptr, 40, 30, 5352 },
        { "necromancerNames", TYPE_NONE(3), 5360, nullptr, 40, 30, 6560 },
        { "assassinNames", TYPE_NONE(3), 6568, nullptr, 40, 30, 7768 },
        { "druidNames", TYPE_NONE(3), 7776, nullptr, 40, 30, 8976 },
        { "warlockNames", TYPE_NONE(3), 8984, nullptr, 40, 30, 10184 },
        { "gameVersionNames", TYPE_NONE(3), 10192, nullptr, 40, 4, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_000000014400B620 s_tType((void*)s_aFields);
    return &s_tType;
}
