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
struct sub_0000000140727B60
{
    sub_0000000140727B60(void*);   // 0x0000000140727B60
    ~sub_0000000140727B60();   // 0x0000000140727C40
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

// 0x0000000140723DC0
void* sub_0000000140723DC0()
{
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(("InventoryItemWidget")[0] == '\0' || sub_00000001415A73B0((void*)"InventoryItemWidget"), "(\"InventoryItemWidget\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"InventoryItemWidget\")", "TypeDesc for base type '" "InventoryItemWidget" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "poppedRowFilename", TYPE_NONE(3), 1496, nullptr, 40, -1, -1 },
        { "poppedCapFilename", TYPE_NONE(3), 1536, nullptr, 40, -1, -1 },
        { "cellOffsetInRow", 4, 1576, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "itemOffsetInCell", 4, 1584, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "cellPadding", 4, 1592, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "controllerDefaultItemTransparency", TYPE_NONE(2), 1704, nullptr, 4, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000140727B60 s_tType((void*)s_aFields);
    return &s_tType;
}
