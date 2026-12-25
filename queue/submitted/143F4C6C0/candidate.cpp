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
struct sub_0000000143F4D8D0
{
    sub_0000000143F4D8D0(void*);   // 0x0000000143F4D8D0
    ~sub_0000000143F4D8D0();   // 0x0000000143F4D9B0
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F4C6C0
void* sub_0000000143F4C6C0()
{
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SDHeadsUpPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "background640", TYPE_NONE(3), 360, nullptr, 40, -1, -1 },
        { "background640Offsets", TYPE_NONE(0), 400, nullptr, 4, 10, 440 },
        { "background800", TYPE_NONE(3), 448, nullptr, 40, -1, -1 },
        { "background800Offsets", TYPE_NONE(0), 488, nullptr, 4, 10, 528 },
        { "solidFillColor", 4, 532, TYPE_OF("Color"), 16, -1, -1 },
        { "solidFillHeight", TYPE_NONE(0), 548, nullptr, 4, -1, -1 },
        { "statUpFloatingPos", 4, 552, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "skillUpFloatingPos", 4, 560, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "questAlert800Offset", 4, 568, TYPE_OF("IntPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F4D8D0 s_tType((void*)s_aFields);
    return &s_tType;
}
