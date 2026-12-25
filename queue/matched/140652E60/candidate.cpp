// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406516E0;
struct Object_1406516E0_1;
struct Object_1409F4B40;
struct Object_140A6B210;
struct UNIT;
struct Object_140652E60;
struct Object_140652E60_1;
#pragma pack(push, 1)
struct Object_140652E60
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
};
#pragma pack(pop)
struct Object_140652E60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
};

void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_000000014053BAC0(void*, unsigned char);   // 0x000000014053BAC0
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140650DB0(UNIT*);   // 0x0000000140650DB0
void sub_0000000140650F10(UNIT*, UNIT*, int, int);   // 0x0000000140650F10
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
void* sUnitItemAddNewUnitEx(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
// iblis: differs the caller passes 4 bytes
void sub_0000000140652560(void*, int);   // 0x0000000140652560
void sub_0000000140652D30(void*, int);   // 0x0000000140652D30
void ITEM_StoreHandWeaponClass(void*, unsigned char);   // 0x0000000140652D60
int sub_0000000140652DC0(void*, void*, int);   // 0x0000000140652DC0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A6B210(Object_140A6B210*, UNIT*, int);   // 0x0000000140A6B210
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140652E60
void ITEM_HandleItemToBody(Object_140652E60* pArg1, Object_140652E60_1* pArg2)
{
    void* pLocal1 = sub_000000014039C750(pArg1->n09, pArg1->n08);
    pLocal1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x70E), 0);
    if (!pLocal1)
    {
        return;
    }
    !UnitGetType((UNIT*)pLocal1) || (_wassert(L"UnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x713), 0);
    void* pLocal2 = sub_000000014039C750(pArg1->n04, 4);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
    if (ITEMS_CheckIfFlagIsSet(pArg2->n0C, 1))
    {
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x719);
        pLocal2 = sUnitItemAddNewUnitEx(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)pArg2, 0, 0, 0, 0);
        pLocal2 || (_wassert(L"hHandItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x71B), 0);
    }
    else
    {
        sub_0000000140651380(pLocal2, 0, 0, pArg2->n08, 0, pArg2->n10);
    }
    sub_0000000140A3F3F0((UNIT*)pLocal2, pArg2->n11);
    void* pLocal4 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x721);
    pLocal4 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x722), 0);
    int nLocal5 = 3;
    if (pArg2->n11 == 11 || pArg2->n11 == 12)
    {
        nLocal5 = 4;
    }
    if (!sub_0000000140A6B210((Object_140A6B210*)pLocal4, (UNIT*)pLocal2, nLocal5))
    {
        DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
        return;
    }
    if (!sub_0000000140652DC0(pLocal4, pLocal2, pArg2->n11))
    {
        return;
    }
    if (pArg2->n11 == 4 || pArg2->n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal1);
    }
    INVENTORY_UpdateWeaponGUIDOnInsert(pLocal4, pLocal2);
    sub_000000014053BAC0(pLocal1, 0);
    sub_0000000140650F10((UNIT*)pLocal2, (UNIT*)pLocal1, 0, 0);
    sub_0000000140652560(pLocal1, 1);
    sub_0000000140652D30(pLocal1, 0);
    ITEM_StoreHandWeaponClass(pLocal2, pArg2->n11);
    sub_000000014053CA60(pLocal1, 0);
    if (pLocal2)
    {
        sub_0000000140650850((UNIT*)pLocal2);
    }
}
