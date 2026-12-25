// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1415B01F0;
struct Object_143F1FD10;
struct Object_143F1F240;
struct Object_143F1F240
{
    char _unk0x00[0x830];
    void* p830;                         // 0x830
    void* p838;                         // 0x838
    void* p840;                         // 0x840
};

void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_0000000143F1FD10(void*, Object_143F1FD10*, unsigned char);   // 0x0000000143F1FD10

// 0x0000000143F1F240
void sub_0000000143F1F240(Object_143F1F240* pArg1)
{
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    pArg1->p830 = sub_000000014074ADF0(pArg1, (void*)"ParentCategoryTemplate");
    pArg1->p838 = sub_000000014074ADF0(pArg1, (void*)"SubCategoryTemplate");
    pArg1->p840 = sub_000000014074ADF0(pArg1, (void*)"ItemTemplate");
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    D2_ASSERT_TEXT(pArg1->p830, "m_parentCatContainer");
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    D2_ASSERT_TEXT(pArg1->p838, "m_subCatContainer");
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    D2_ASSERT_TEXT(pArg1->p840, "m_itemContainer");
    sub_0000000143F1FD10(pArg1, (Object_143F1FD10*)pArg1->p830, 0);
    sub_0000000143F1FD10(pArg1, (Object_143F1FD10*)pArg1->p838, 0);
    sub_0000000143F1FD10(pArg1, (Object_143F1FD10*)pArg1->p840, 0);
}
