// Sets which parts of the body of a unit show the bow or crossbow it holds, and the quiver that goes with it.
#include "D2Assert.h"

struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17
struct D2ItemsTxt
{
    char ab00[0x80];                        // 0x00
    int n80;                             // 0x80
    char ab84[0xC];                         // 0x84
    int dwAltCode;                          // 0x90
};
unsigned char sub_0000000140A3F330(UNIT* hItem);   // 0x0000000140A3F330
unsigned char sub_0000000140A41F50(UNIT* hItem);   // 0x0000000140A41F50
// iblis: differs the records it takes are written out in this unit
int sub_0000000140AEEEB0(UNIT* hUnit, void* hInventory, int* pnClass, int nIndex, int n1);   // 0x0000000140AEEEB0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORY_GetCompositItem(void* hInventory, unsigned char nComponent);   // 0x0000000140A6CD30
// iblis: differs the records it takes are written out in this unit
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char nVersion, int nClass);   // 0x000000014095E020
D2ItemsTxt* DataTablesGetItemStatsByCode(unsigned char nVersion, int n80, int* pnClass);   // 0x000000014095E090
// iblis: differs the records it takes are written out in this unit
int INVENTORY_FindComponentArrayIndex(unsigned char nVersion, int dwAltCode, int n80);   // 0x0000000140A76450

D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
unsigned char UnitGetGameVersion(UNIT*);   // 0x00000001409F3830
// iblis: differs the records it takes are written out in this unit

// 0x0000000140A764D0
void INVENTORY_SetBowHandComponents(UNIT* hUnit, unsigned char* anComponents, unsigned char* anColors, UNIT* hItem)
{
#line 4790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hUnit);
#line 4791 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem);
    unsigned char nBodyLoc = sub_0000000140A3F330(hItem);
    if (nBodyLoc != 4 && nBodyLoc != 5)
        return;
#line 4799 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    void* hInventory = UNITS_GetInventory(hUnit, __FILE__, __LINE__);
    int nClass;
    int nWeaponClass = sub_0000000140AEEEB0(hUnit, hInventory, &nClass, -1, 1);
    unsigned char nComponent = sub_0000000140A41F50(hItem);
    if (nWeaponClass == ' wbx' && (nComponent == 5 || nComponent == 6))
    {
        if (!hInventory)
            return;
        UNIT* hShield = INVENTORY_GetCompositItem(hInventory, 5);
        if (hShield)
        {
#line 4814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            int nShieldClass = UnitGetClassEx(hShield, __FILE__, __LINE__);
            D2ItemsTxt* ptStats = DataTables_GetItemsTxt(UnitGetGameVersion(hUnit), nShieldClass);
#line 4816 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT(ptStats);
            int n80 = ptStats->n80;
            int dwAltCode = ptStats->dwAltCode;
            unsigned char nVersion = UnitGetGameVersion(hUnit);
            int nArrayIndex = INVENTORY_FindComponentArrayIndex(nVersion, dwAltCode, n80);
            if (nArrayIndex <= 0)
            {
                anComponents[6] = 255;
                anColors[6] = 255;
            }
            else
            {
                anComponents[6] = (unsigned char)nArrayIndex;
            }
            return;
        }
        else
        {
#line 4833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT(0);
        }
    }
    if (nWeaponClass == ' wob' && nComponent == 6)
    {
        int nQuiverClass;
        D2ItemsTxt* ptQuiver = DataTablesGetItemStatsByCode(UnitGetGameVersion(hUnit), ' til', &nQuiverClass);
        if (ptQuiver)
        {
            int n80 = ptQuiver->n80;
            int dwAltCode = ptQuiver->dwAltCode;
            unsigned char nVersion = UnitGetGameVersion(hUnit);
            int nArrayIndex = INVENTORY_FindComponentArrayIndex(nVersion, dwAltCode, n80);
            if (!nArrayIndex)
            {
                anComponents[5] = 255;
                anColors[5] = 255;
            }
            else
            {
                anComponents[5] = (unsigned char)nArrayIndex;
            }
        }
    }
}
