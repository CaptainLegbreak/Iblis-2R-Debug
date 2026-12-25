// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1406516E0;
struct Object_1406516E0_1;
struct Object_1409F4B40;
struct Object_140A6B210;
struct UNIT;
struct Object_14064E490;
struct Object_14064E490_1;
struct Object_14064E490_2;
#pragma pack(push, 1)
struct Object_14064E490
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064E490_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064E490_2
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
void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001403A6290(void*);   // 0x00000001403A6290
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140650DB0(UNIT*);   // 0x0000000140650DB0
void sub_0000000140650F10(UNIT*, UNIT*, int, int);   // 0x0000000140650F10
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
void* sUnitItemAddNewUnitEx(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
// iblis: differs the caller passes 4 bytes
void sub_0000000140652560(void*, int);   // 0x0000000140652560
void sub_0000000140652D30(void*, int);   // 0x0000000140652D30
int sub_0000000140652DC0(void*, void*, int);   // 0x0000000140652DC0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
int sub_0000000140A6B210(Object_140A6B210*, UNIT*, int);   // 0x0000000140A6B210
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064E490
void ITEM_HandleGridItemToBody(Object_14064E490* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064E490_1*)GetGlobalInitParams())->n9CF;
    Object_14064E490_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal5 = sub_000000014039C750(pArg1->n09, pArg1->n08);
    pLocal5 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB51), 0);
    if (!pLocal5)
    {
        return;
    }
    void* pLocal6 = UNITS_GetInventory((Object_1409F4B40*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB57);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB58), 0);
    void* pLocal7 = 0;
    if (pLocal5 == pLocal4)
    {
        pLocal7 = sub_000000014039C750(pArg1->n04, 4);
        pLocal7 || (_wassert(L"hGridItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB5E), 0);
        if (!pLocal7)
        {
            return;
        }
        void* pLocal8 = sub_0000000140A6B520(pLocal6, (UNIT*)pLocal7);
        if (false)
        {
            sub_00000001403A6290(&pLocal8);
        }
        pLocal7 == pLocal8 || (_wassert(L"hGridItem == hRemove", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB65), 0);
    }
    if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
    {
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB69);
        pLocal7 = sUnitItemAddNewUnitEx(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
        pLocal7 || (_wassert(L"hGridItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB6B), 0);
    }
    else
    {
        if (!pLocal7)
        {
            pLocal7 = sUnitItemAddNewUnitEx(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
            pLocal7 || (_wassert(L"hGridItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB70), 0);
        }
        else
        {
            sub_0000000140651380(pLocal7, 0, 0, tLocal3.n08, 0, tLocal3.n10);
        }
    }
    sub_0000000140A3F3F0((UNIT*)pLocal7, tLocal3.n11);
    int nLocal9 = 3;
    if (tLocal3.n11 == 11 || tLocal3.n11 == 12)
    {
        nLocal9 = 4;
    }
    if (!sub_0000000140A6B210((Object_140A6B210*)pLocal6, (UNIT*)pLocal7, nLocal9))
    {
        DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
        return;
    }
    if (!sub_0000000140652DC0(pLocal6, pLocal7, tLocal3.n11))
    {
        return;
    }
    if (tLocal3.n11 == 4 || tLocal3.n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal5);
    }
    INVENTORY_UpdateWeaponGUIDOnInsert(pLocal6, pLocal7);
    sub_000000014053CA60(pLocal5, 0);
    sub_0000000140650F10((UNIT*)pLocal7, (UNIT*)pLocal5, 0, 0);
    sub_0000000140652560(pLocal5, 1);
    sub_0000000140652D30(pLocal5, 1);
    sub_0000000140650850((UNIT*)pLocal7);
}
