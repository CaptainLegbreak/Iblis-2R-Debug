// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

int sub_000000014053B9E0(void*, unsigned char);   // 0x000000014053B9E0
void sub_0000000140650F10(void*, void*, int, int);   // 0x0000000140650F10
void* sub_0000000140913120(void*, void*);   // 0x0000000140913120
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void sub_0000000140A70130(void*, void*);   // 0x0000000140A70130
void INVENTORY_UpdateWeaponGUIDOnRemoval(D2InventoryStrc*, UNIT*);   // 0x0000000140A70340

// 0x0000000140651CB0
void sub_0000000140651CB0(UNIT* pArg1, UNIT* pArg2, int nArg3, unsigned char nArg4)
{
    if (!pArg1 || !pArg2)
        return;
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 458);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = sub_0000000140A3F330(pArg2);
    if (nLocal2 != 11 && nLocal2 != 12)
    {
        INVENTORY_UpdateWeaponGUIDOnRemoval(pLocal1, pArg2);
        sub_000000014053B9E0(pArg1, nArg4);
        if (nArg3 == 1 && !sub_0000000140913120(pArg2, nullptr))
            sub_0000000140650F10(pArg2, pArg1, 0, 1);
        sub_0000000140A70130(pLocal1, pArg2);
    }
}
