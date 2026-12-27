// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406516E0;
struct Object_1406516E0_1;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A6C5F0_1;
struct D2InventoryStrc;
struct Object_140653140;
struct Object_140653140_1;
#pragma pack(push, 1)
struct Object_140653140
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
};
#pragma pack(pop)
struct Object_140653140_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
};

int sub_0000000140367E00();   // 0x0000000140367E00
void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
int sub_000000014053B9E0(void*, unsigned char);   // 0x000000014053B9E0
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140650DB0(UNIT*);   // 0x0000000140650DB0
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
void* sUnitItemAddNewUnitEx(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
// iblis: differs the caller passes 4 bytes
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
void sub_0000000140A6C5E0(void*, int);   // 0x0000000140A6C5E0
void sub_0000000140A6C5F0(void*, void*, Object_140A6C5F0_1*, int);   // 0x0000000140A6C5F0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void INVENTORY_UpdateWeaponGUIDOnRemoval(void*, UNIT*);   // 0x0000000140A70340
int sub_0000000140B2A730(UNIT*, UNIT*, int, int);   // 0x0000000140B2A730
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140653140
void ITEM_HandleItemFromBody(Object_140653140* pArg1, Object_140653140_1* pArg2)
{
    void* pLocal1 = sub_000000014039C750(pArg1->n09, pArg1->n08);
    pLocal1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x74A), 0);
    if (!pLocal1)
    {
        return;
    }
    !UnitGetType((UNIT*)pLocal1) || (_wassert(L"UnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x74F), 0);
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x750);
    pLocal2 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x751), 0);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
    void* pLocal4 = sub_0000000140A6C8B0(pLocal2, pArg2->n11);
    if (pArg2->n11 == 4 || pArg2->n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal1);
    }
    INVENTORY_UpdateWeaponGUIDOnRemoval(pLocal2, (UNIT*)pLocal4);
    sub_000000014053B9E0(pLocal1, pArg1->n03);
    sub_0000000140A6C5F0(pLocal1, pLocal2, (Object_140A6C5F0_1*)(&pLocal4), pArg2->n11);
    void* pLocal5 = sub_0000000140A6B520(pLocal2, (UNIT*)pLocal4);
    pLocal5 || (_wassert(L"hRemove", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x75F), 0);
    pLocal5 == pLocal4 || (_wassert(L"hRemove == hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x760), 0);
    sub_000000014064A1A0(pLocal5, (UNIT*)pLocal1, 0, 0);
    sub_0000000140B2A730((UNIT*)pLocal1, (UNIT*)pLocal5, 1, 1);
    sub_0000000140A6C5E0(pLocal2, pArg2->n11);
    if (!ITEMS_CheckIfFlagIsSet(pArg2->n0C, 32))
    {
        if (ITEMS_CheckIfFlagIsSet(pArg2->n0C, 1))
        {
            CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x76B);
            if (pLocal1 == sub_000000014039CEC0(sub_0000000140367E00()))
            {
                pLocal4 = sUnitItemAddNewUnitEx(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)pArg2, 0, 0, 0, 0);
                pLocal4 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x76F), 0);
            }
        }
        else
        {
            sub_0000000140651380(pLocal4, 0, 0, pArg2->n08, 0, pArg2->n10);
        }
        if (pLocal1 == sub_000000014039CEC0(sub_0000000140367E00()))
        {
            sub_0000000140A3F3F0((UNIT*)pLocal4, 0);
            sub_0000000140A6D250((D2InventoryStrc*)pLocal2, (UNIT*)pLocal4);
            sub_0000000140536270((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal2));
            sub_0000000140650850((UNIT*)pLocal4);
        }
        return;
    }
    CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x77F);
    pLocal4 = 0;
}
