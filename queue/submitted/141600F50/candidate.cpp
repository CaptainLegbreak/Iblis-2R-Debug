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
struct sub_0000000141602120
{
    sub_0000000141602120(void*);   // 0x0000000141602120
    ~sub_0000000141602120();   // 0x0000000141602200
    void* _unk0x00[1];
};
// the table's macro checks the member's type in a lambda that never runs
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
bool sub_00000001408DB8B0(D2AssertSite*, const char*, ...);   // 0x00000001408DB8B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408DB8B0(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000141600F50
void* sub_0000000141600F50()
{
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ListWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("ScrollViewWidget")[0] == '\0' || sub_00000001415A73B0((void*)"ScrollViewWidget"), "(\"ScrollViewWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"ScrollViewWidget\")", "TypeDesc for base type '" "ScrollViewWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "direction", 5, 516, TYPE_OF("ListDirection"), 4, -1, -1 },
        { "selectorName", TYPE_NONE(3), 536, nullptr, 40, -1, -1 },
        { "itemSelectionMessage", TYPE_NONE(6), 224, nullptr, 288, -1, -1 },
        { "isHoverList", TYPE_NONE(1), 512, nullptr, 1, -1, -1 },
        { "selectionChangedSound", TYPE_NONE(3), 592, nullptr, 40, -1, -1 },
        { "selectItemsOnControllerFocus", TYPE_NONE(1), 513, nullptr, 1, -1, -1 },
        { "selectInactiveItems", TYPE_NONE(1), 514, nullptr, 1, -1, -1 },
        { "alternativeY", TYPE_NONE(0), 524, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000141602120 s_tType((void*)s_aFields);
    return &s_tType;
}
