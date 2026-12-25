// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void sub_000000014039AA90(int, int, void*, int);   // 0x000000014039AA90
int sub_000000014053B9E0(void*, unsigned char);   // 0x000000014053B9E0
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
bool sub_00000001409FE730(void*, void*);   // 0x00000001409FE730
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
void sub_0000000140A6C5E0(void*, int);   // 0x0000000140A6C5E0
void sub_0000000140A6C5F0(void*, void*, void*, int);   // 0x0000000140A6C5F0
void INVENTORY_UpdateWeaponGUIDOnRemoval(D2InventoryStrc*, UNIT*);   // 0x0000000140A70340

// 0x0000000140651450
void sub_0000000140651450(UNIT* pArg1, UNIT* pArg2)
{
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x79E);
    int nLocal2 = sub_0000000140A3F330(pArg2);
    if (nLocal2 == 4 || nLocal2 == 5)
    {
        INVENTORY_UpdateWeaponGUIDOnRemoval(pLocal1, pArg2);
        sub_000000014053B9E0(pArg1, sub_00000001409FE730(pArg1, pArg2));
        sub_0000000140A6C5F0(pArg1, pLocal1, &pArg2, nLocal2);
    }
    void* pLocal3 = sub_0000000140A6B520(pLocal1, pArg2);
    if (pLocal3)
    {
        sub_000000014064A1A0(pLocal3, pArg1, 0, 0);
        sub_0000000140A6C5E0(pLocal1, nLocal2);
    }
    int nLocal4 = UnitGetType(pArg2);
    int nLocal5 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7B0);
    sub_000000014039AA90(nLocal5, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7B0);
}
