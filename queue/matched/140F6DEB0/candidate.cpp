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
struct sub_0000000140F817A0
{
    sub_0000000140F817A0(void*);   // 0x0000000140F817A0
    ~sub_0000000140F817A0();   // 0x0000000140F82520
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140F6DEB0
void* sub_0000000140F6DEB0()
{
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "playerClassScale", 4, 392, TYPE_OF("PlayerClassScale"), 8, 8, 456 },
        { "onlinePlayButtonPosition", 4, 652, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "offlinePlayButtonPosition", 4, 660, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "shiftStatusIconPosition1", 4, 668, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "shiftStatusIconPosition2", 4, 676, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "deadHardcoreTint", 4, 708, TYPE_OF("Color"), 16, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000140F817A0 s_tType((void*)s_aFields);
    return &s_tType;
}
