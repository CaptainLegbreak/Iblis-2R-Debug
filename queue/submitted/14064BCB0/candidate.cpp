// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1406516E0;
struct Object_1406516E0_1;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A6B210;
struct D2InventoryStrc;
struct Object_14064BCB0;
struct Object_14064BCB0_1;
struct Object_14064BCB0_2;
#pragma pack(push, 1)
struct Object_14064BCB0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064BCB0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064BCB0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404BA7E0(int);   // 0x00000001404BA7E0
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
int sub_000000014053B9E0(void*, unsigned char);   // 0x000000014053B9E0
void sub_000000014053BAC0(void*, unsigned char);   // 0x000000014053BAC0
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140650DB0(UNIT*);   // 0x0000000140650DB0
void sub_0000000140650F10(UNIT*, UNIT*, int, int);   // 0x0000000140650F10
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
void sub_0000000140651450(void*, void*);   // 0x0000000140651450
void* sUnitItemAddNewUnitEx(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
// iblis: differs the caller passes 4 bytes
void sub_0000000140652560(void*, int);   // 0x0000000140652560
void sub_0000000140652D30(void*, int);   // 0x0000000140652D30
void ITEM_StoreHandWeaponClass(void*, unsigned char);   // 0x0000000140652D60
int sub_0000000140652DC0(void*, void*, int);   // 0x0000000140652DC0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
int sub_0000000140A6B210(Object_140A6B210*, UNIT*, int);   // 0x0000000140A6B210
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064BCB0
void ITEM_HandleEquipItem(Object_14064BCB0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064BCB0_1*)GetGlobalInitParams())->n9CF;
    Object_14064BCB0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = sub_000000014039CEC0(sub_0000000140367E00());
    if (!pLocal4)
    {
        return;
    }
    void* pLocal5 = sub_000000014039C750(pArg1->n09, pArg1->n08);
    if (!pLocal5)
    {
        DebugTrace("UnitItemInsertItemBodyEx() invalid unit type:%d  id:%u", pArg1->n08, pArg1->n09);
        return;
    }
    void* pLocal6 = sub_000000014039C750(pArg1->n04, 4);
    if (pLocal6)
    {
        if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
        {
            sub_0000000140651450(pLocal5, pLocal6);
            pLocal6 = sUnitItemAddNewUnitEx(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
            pLocal6 || (_wassert(L"hHandItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x5DA), 0);
        }
        else
        {
            sub_0000000140651380(pLocal6, 0, 0, tLocal3.n08, 0, tLocal3.n10);
        }
    }
    else
    {
        pLocal6 = sUnitItemAddNewUnitEx(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, pLocal5 == pLocal4, 0);
    }
    if (pLocal6)
    {
        sub_0000000140A3F3F0((UNIT*)pLocal6, tLocal3.n11);
    }
    void* pLocal7 = UNITS_GetInventory((Object_1409F4B40*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x5EB);
    pLocal7 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x5EC), 0);
    if (!pLocal7)
    {
        return;
    }
    int nLocal8 = 3;
    if (tLocal3.n11 == 11 || tLocal3.n11 == 12)
    {
        nLocal8 = 4;
    }
    if (!sub_0000000140A6B210((Object_140A6B210*)pLocal7, (UNIT*)pLocal6, nLocal8))
    {
        DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
        return;
    }
    if (!sub_0000000140652DC0(pLocal7, pLocal6, tLocal3.n11))
    {
        return;
    }
    if (tLocal3.n11 == 4 || tLocal3.n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal5);
    }
    if (nLocal8 == 3)
    {
        INVENTORY_UpdateWeaponGUIDOnInsert(pLocal7, pLocal6);
    }
    sub_000000014053BAC0(pLocal5, 0);
    switch (UnitGetType((UNIT*)pLocal5))
    {
    case 0:
    case 1:
        if (!pArg1->n03 || pArg1->n03 == 1)
        {
            sub_000000014053B9E0(pLocal5, pArg1->n03);
        }
        sub_000000014053CA60(pLocal5, 0);
        if (pLocal5 == pLocal4)
        {
            ITEM_StoreHandWeaponClass(pLocal6, tLocal3.n11);
            if (!ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 8))
            {
                sub_0000000140A6D250((D2InventoryStrc*)pLocal7, 0);
                sub_0000000140536270((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal7));
            }
        }
        if (tLocal3.n11 < 11)
        {
            sub_0000000140650F10((UNIT*)pLocal6, (UNIT*)pLocal5, 0, 0);
        }
        sub_0000000140652560(pLocal5, 1);
        sub_0000000140652D30(pLocal5, 0);
        break;
    default:
        return;
    }
    sub_0000000140650850((UNIT*)pLocal6);
    sub_00000001404BA7E0(UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x62F));
}
