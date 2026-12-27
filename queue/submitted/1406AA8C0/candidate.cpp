// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F4B40;
struct UNIT;
struct D2InventoryStrc;
struct Unk_14010F420_UI;

extern char g_0000000149E89C98[];   // 0x0000000149E89C98
extern char g_0000000149E89D6C[];   // 0x0000000149E89D6C
int sub_0000000140367E00();   // 0x0000000140367E00
void* UnitGetFromId(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void ITEM_RefreshUnitEquipment(void*);   // 0x0000000140650770
bool sub_00000001406A7AD0();   // 0x00000001406A7AD0
int sub_00000001406A7B00();   // 0x00000001406A7B00
void sub_00000001406AA590(UNIT*);   // 0x00000001406AA590
void sub_00000001406AA680(void*, void*);   // 0x00000001406AA680
void* sub_00000001406B36A0(void*);   // 0x00000001406B36A0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}

// 0x00000001406AA8C0
void sub_00000001406AA8C0()
{
    if (!sub_00000001406A7AD0())
    {
        return;
    }
    void* pLocal1 = UnitGetFromId(sub_00000001406A7B00(), 0);
#line 1489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(pLocal1 == UnitGetControl(sub_0000000140367E00()), "self == UnitGetControl()");
    sub_00000001406AA680(pLocal1, g_0000000149E89C98);
#line 1492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(!sub_00000001406B36A0(g_0000000149E89C98), "sgSnapShotInvLocs.size() == 0");
    sub_00000001406AA590((UNIT*)pLocal1);
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x5D8);
    if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal2))
    {
        sub_0000000140A6D250((D2InventoryStrc*)pLocal2, 0);
    }
    sub_0000000140536270((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal2));
    ITEM_RefreshUnitEquipment(pLocal1);
    void* pLocal3 = UISystem::GetPropertyStore();
    sub_00000001404A9F60(pLocal3, (void*)0xF2D7CF8E9CC08212ULL, g_0000000149E89D6C);
}
