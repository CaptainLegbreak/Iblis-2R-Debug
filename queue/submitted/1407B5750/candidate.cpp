// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct UNIT;

extern UNIT* item;   // 0x0000000149E8DDE8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8
extern D2InventoryStrc* inventory;   // 0x0000000149E8DE08
void* sub_000000014039C750(int, int);   // 0x000000014039C750
int INVENTORYHasItemTest(void*, void*);   // 0x0000000140A6B450

// 0x00000001407B5750
void sub_00000001407B5750(void* pArg1)
{
    item = (UNIT*)sub_000000014039C750(g_0000000149E8DDF8, 4);
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(INVENTORYHasItemTest(inventory, item), "INVENTORYHasItemTest(inventory, item)");
}
