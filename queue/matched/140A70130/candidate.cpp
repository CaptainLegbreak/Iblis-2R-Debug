// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A6CA10;
struct Object_140A75E30;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
void sub_0000000140A75E30(Object_140A75E30*, UNIT*, int);   // 0x0000000140A75E30

// 0x0000000140A70130
void INVENTORY_UpdateWeaponGUIDOnInsert(void* hInventory, void* pArg2)
{
#line 3938 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return;
    }
#line 3947 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return;
    }
    if (!ITEMSIsA((UNIT*)pArg2, 45))
    {
        return;
    }
    unsigned char nLocal1 = sub_0000000140A3F330((UNIT*)pArg2);
    if (nLocal1 != 4 && nLocal1 != 5)
    {
        return;
    }
    if (!ITEMS_CanBeEquipped(pArg2))
    {
        sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 0);
        return;
    }
    void* pLocal2 = sub_0000000140A6CA10((Object_140A6CA10*)hInventory);
    if (!pLocal2)
    {
        sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 1);
        return;
    }
    if (!ITEMSIsA((UNIT*)pLocal2, 45))
    {
        sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 1);
        return;
    }
    if (ITEMSIsA((UNIT*)pLocal2, 38) && !ITEMSIsA((UNIT*)pArg2, 38))
    {
        sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 1);
        return;
    }
    if (nLocal1 == 4 && (ITEMSIsA((UNIT*)pLocal2, 38) || !ITEMSIsA((UNIT*)pArg2, 38)))
    {
        sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 1);
        return;
    }
    sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 0);
}
