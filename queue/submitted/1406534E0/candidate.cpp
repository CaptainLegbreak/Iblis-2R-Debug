// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406516E0;
struct Object_1406516E0_1;
struct Object_1409F4B40;
struct Object_140A6B210;
struct UNIT;
struct Object_1406534E0;
struct Object_1406534E0_1;
#pragma pack(push, 1)
struct Object_1406534E0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
};
#pragma pack(pop)
struct Object_1406534E0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_000000014053BAC0(void*, unsigned char);   // 0x000000014053BAC0
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140650DB0(UNIT*);   // 0x0000000140650DB0
void sub_0000000140650F10(UNIT*, UNIT*, int, int);   // 0x0000000140650F10
void sub_0000000140651450(void*, void*);   // 0x0000000140651450
void* sUnitItemAddNewUnitEx(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
// iblis: differs the caller passes 4 bytes
void sub_0000000140652560(void*, int);   // 0x0000000140652560
void sub_0000000140652D30(void*, int);   // 0x0000000140652D30
void ITEM_StoreHandWeaponClass(void*, unsigned char);   // 0x0000000140652D60
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A6B210(Object_140A6B210*, UNIT*, int);   // 0x0000000140A6B210
int sub_0000000140A6C510(void*, void*, int);   // 0x0000000140A6C510
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001406534E0
void sub_00000001406534E0(Object_1406534E0* pArg1, Object_1406534E0_1* pArg2)
{
    void* pLocal1 = sub_000000014039C750(pArg1->n09, pArg1->n08);
    pLocal1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7B6), 0);
    if (!pLocal1)
    {
        return;
    }
    !UnitGetType((UNIT*)pLocal1) || (_wassert(L"UnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7BB), 0);
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7BD);
    pLocal2 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7BE), 0);
    ITEMS_CheckIfFlagIsSet(pArg2->n0C, 1) || (_wassert(L"ITEMSTestFlags(ptInfo->dwFlags, ITEM_FLAG_RECREATE)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7C0), 0);
    void* pLocal3 = sub_000000014039C750(pArg1->n04, 4);
    if (pLocal3)
    {
        sub_0000000140651450(pLocal1, pLocal3);
    }
    void* pLocal4 = sub_0000000140A6C8B0(pLocal2, pArg2->n11);
    if (pLocal4)
    {
        sub_0000000140651450(pLocal1, pLocal4);
    }
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal1);
    pLocal3 = sUnitItemAddNewUnitEx(nLocal5, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)pArg2, 0, 0, 0, 0);
    pLocal3 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7CF), 0);
    sub_0000000140A3F3F0((UNIT*)pLocal3, pArg2->n11);
    int nLocal6 = 3;
    if (pArg2->n11 == 11 || pArg2->n11 == 12)
    {
        nLocal6 = 4;
    }
    if (!sub_0000000140A6B210((Object_140A6B210*)pLocal2, (UNIT*)pLocal3, nLocal6))
    {
        DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
        return;
    }
    if (!sub_0000000140A6C510(pLocal2, pLocal3, pArg2->n11))
    {
        return;
    }
    if (pArg2->n11 == 4 || pArg2->n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal1);
        INVENTORY_UpdateWeaponGUIDOnInsert(pLocal2, pLocal3);
        sub_000000014053BAC0(pLocal1, 0);
        sub_0000000140650F10((UNIT*)pLocal3, (UNIT*)pLocal1, 0, 0);
        sub_0000000140652560(pLocal1, 1);
        sub_0000000140652D30(pLocal1, 0);
        ITEM_StoreHandWeaponClass(pLocal3, pArg2->n11);
        sub_000000014053CA60(pLocal1, 0);
    }
    else
    {
        sub_0000000140652560(pLocal1, 1);
        sub_0000000140652D30(pLocal1, 0);
    }
    if (pLocal3)
    {
        sub_0000000140650850((UNIT*)pLocal3);
    }
}
