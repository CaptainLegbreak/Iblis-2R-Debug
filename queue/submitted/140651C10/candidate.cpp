// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct UNIT;

int sub_000000014053B9E0(void*, unsigned char);   // 0x000000014053B9E0
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void INVENTORY_UpdateWeaponGUIDOnRemoval(void*, UNIT*);   // 0x0000000140A70340

// 0x0000000140651C10
void sub_0000000140651C10(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    if (!pArg1 || !pArg2)
    {
        return;
    }
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 435);
    if (!pLocal1)
    {
        return;
    }
    INVENTORY_UpdateWeaponGUIDOnRemoval(pLocal1, (UNIT*)pArg2);
    sub_000000014064A1A0(pArg2, (UNIT*)pArg1, 1, 0);
    sub_000000014053B9E0(pArg1, nArg4);
}
