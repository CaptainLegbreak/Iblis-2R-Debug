// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct UNIT;

void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
int sub_000000014053B9E0(void*, unsigned char);   // 0x000000014053B9E0
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_00000001409FE730(UNIT*, UNIT*);   // 0x00000001409FE730
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
void sub_0000000140A6C5E0(void*, int);   // 0x0000000140A6C5E0
void sub_0000000140A6C5F0(void*, void*, void*, int);   // 0x0000000140A6C5F0
void INVENTORY_UpdateWeaponGUIDOnRemoval(void*, UNIT*);   // 0x0000000140A70340

// 0x0000000140651450
void sub_0000000140651450(void* pArg1, void* pArg2)
{
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x79E);
    int nLocal2 = sub_0000000140A3F330((UNIT*)pArg2);
    if (nLocal2 == 4 || nLocal2 == 5)
    {
        INVENTORY_UpdateWeaponGUIDOnRemoval(pLocal1, (UNIT*)pArg2);
        sub_000000014053B9E0(pArg1, sub_00000001409FE730((UNIT*)pArg1, (UNIT*)pArg2));
        sub_0000000140A6C5F0(pArg1, pLocal1, &pArg2, nLocal2);
    }
    void* pLocal3 = sub_0000000140A6B520(pLocal1, (UNIT*)pArg2);
    if (pLocal3)
    {
        sub_000000014064A1A0(pLocal3, (UNIT*)pArg1, 0, 0);
        sub_0000000140A6C5E0(pLocal1, nLocal2);
    }
    int nLocal4 = UnitGetType((UNIT*)pArg2);
    int nLocal5 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7B0);
    CUNIT_RemoveClientSideUnit(nLocal5, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7B0);
}
