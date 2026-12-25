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
struct sub_0000000143F24730
{
    sub_0000000143F24730(void*);   // 0x0000000143F24730
    ~sub_0000000143F24730();   // 0x0000000143F24910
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

// 0x0000000143F212F0
void* sub_0000000143F212F0()
{
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
    D2_ASSERT_TEXT_MESSAGE(("RecyclingListWidget")[0] == '\0' || sub_00000001415A73B0((void*)"RecyclingListWidget"), "(\"RecyclingListWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"RecyclingListWidget\")", "TypeDesc for base type '" "RecyclingListWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "horizontalItemPadding", TYPE_NONE(0), 780, nullptr, 4, -1, -1 },
        { "numItemColumns", TYPE_NONE(0), 784, nullptr, 4, -1, -1 },
        { "parentCategoryOffset", TYPE_NONE(0), 788, nullptr, 4, -1, -1 },
        { "subCategoryOffset", TYPE_NONE(0), 792, nullptr, 4, -1, -1 },
        { "itemOffset", TYPE_NONE(0), 796, nullptr, 4, -1, -1 },
        { "listType", 5, 776, TYPE_OF("RuleDetailListType"), 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F24730 s_tType((void*)s_aFields);
    return &s_tType;
}
