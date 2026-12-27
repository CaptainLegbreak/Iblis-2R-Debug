// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140651570;
struct Object_140651570_1;
struct Object_1409F4B40;
struct UNIT;
struct D2InventoryStrc;
struct Object_14064B780;
struct Object_14064B780_1;
struct Object_14064B780_2;
struct Object_14064B780
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14064B780_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064B780_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
void* sub_0000000140651570(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int);   // 0x0000000140651570
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064B780
void ITEM_HandleDropToGround(Object_14064B780* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064B780_1*)GetGlobalInitParams())->n9CF;
    Object_14064B780_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    void* pLocal4 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal5 = sub_000000014039C750(pArg1->n04, 4);
    if (pLocal5)
    {
        void* pLocal6 = UNITS_GetInventory((Object_1409F4B40*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 1019);
        void* pLocal7 = INVENTORYGetHandItem((D2InventoryStrc*)pLocal6);
        if (pLocal7 && pLocal7 == pLocal5)
        {
            sub_0000000140A6D250((D2InventoryStrc*)pLocal6, 0);
            sub_0000000140536270((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal6));
        }
        if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
        {
            CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x404);
            pLocal5 = sub_0000000140651570(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), tLocal3.n04, tLocal3.n06, 0);
        }
    }
    else
    {
        pLocal5 = sub_0000000140651570(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), tLocal3.n04, tLocal3.n06, 0);
    }
    pLocal5 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x40D), 0);
    sub_0000000140650850((UNIT*)pLocal5);
    sub_0000000140651380(pLocal5, tLocal3.n04, tLocal3.n06, 5, 1, tLocal3.n10);
}
