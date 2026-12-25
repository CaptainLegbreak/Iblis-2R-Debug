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
struct sub_00000001416C4480
{
    sub_00000001416C4480(void*);   // 0x00000001416C4480
    ~sub_00000001416C4480();   // 0x00000001416C48D0
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_0000000140727580(D2AssertSite*, const char*, ...);   // 0x0000000140727580
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727580(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001416B9F90
void* sub_00000001416B9F90()
{
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FriendsRecyclingListWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("RecyclingListWidget")[0] == '\0' || sub_00000001415A73B0((void*)"RecyclingListWidget"), "(\"RecyclingListWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"RecyclingListWidget\")", "TypeDesc for base type '" "RecyclingListWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "dataSource", 5, 768, TYPE_OF("FriendsListDataSource"), 4, -1, -1 },
        { "presenceGameIconOffset", TYPE_NONE(0), 772, nullptr, 4, -1, -1 },
        { "presenceGameIconArray", TYPE_NONE(0), 776, nullptr, 4, 32, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001416C4480 s_tType((void*)s_aFields);
    return &s_tType;
}
