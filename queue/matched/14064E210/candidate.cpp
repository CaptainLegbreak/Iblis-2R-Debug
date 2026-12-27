// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1406516E0;
struct Object_1406516E0_1;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A6B210;
struct D2InventoryStrc;
struct Object_14064E210;
struct Object_14064E210_1;
struct Object_14064E210_2;
#pragma pack(push, 1)
struct Object_14064E210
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
struct Object_14064E210_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064E210_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140650F10(UNIT*, UNIT*, int, int);   // 0x0000000140650F10
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
void* sUnitItemAddNewUnitEx(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
// iblis: differs the caller passes 4 bytes
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
int sub_0000000140A6B210(Object_140A6B210*, UNIT*, int);   // 0x0000000140A6B210
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064E210
void ITEM_HandleItemToSocket(Object_14064E210* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064E210_1*)GetGlobalInitParams())->n9CF;
    Object_14064E210_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = sub_000000014039C750(pArg1->n09, pArg1->n08);
    if (!pLocal4)
    {
        return;
    }
    void* pLocal5 = sub_000000014039C750(pArg1->n04, 4);
    if (pLocal5)
    {
        sub_0000000140651380(pLocal5, tLocal3.n04, tLocal3.n06, tLocal3.n08, 0, tLocal3.n10);
    }
    else
    {
        pLocal5 = sUnitItemAddNewUnitEx(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
    }
    void* pLocal6 = UNITS_GetInventory((Object_1409F4B40*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB34);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB35), 0);
    if (sub_0000000140A6B210((Object_140A6B210*)pLocal6, (UNIT*)pLocal5, 1))
    {
        if (!ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 8))
        {
            void* pLocal7 = UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB3A);
            pLocal7 || (_wassert(L"hCtrlInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB3B), 0);
            sub_0000000140A6D250((D2InventoryStrc*)pLocal7, 0);
            sub_0000000140536270((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal7));
        }
        sub_0000000140650F10((UNIT*)pLocal5, (UNIT*)pLocal4, 1, 0);
    }
    sub_0000000140650850((UNIT*)pLocal5);
}
