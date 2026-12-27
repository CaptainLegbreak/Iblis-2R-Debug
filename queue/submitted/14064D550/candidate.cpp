// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140651570;
struct Object_140651570_1;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A6B210;
struct D2InventoryStrc;
struct Object_14064D550;
struct Object_14064D550_1;
struct Object_14064D550_2;
struct Object_14064D550
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14064D550_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064D550_2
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
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404BA7E0(int);   // 0x00000001404BA7E0
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140650F10(UNIT*, UNIT*, int, int);   // 0x0000000140650F10
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
void* sub_0000000140651570(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int);   // 0x0000000140651570
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A4A520(void*, void*);   // 0x0000000140A4A520
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
int sub_0000000140A6B210(Object_140A6B210*, UNIT*, int);   // 0x0000000140A6B210
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A6DD10(void*, UNIT*, int);   // 0x0000000140A6DD10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064D550
void ITEM_HandlePutInBelt(Object_14064D550* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064D550_1*)GetGlobalInitParams())->n9CF;
    Object_14064D550_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    void* pLocal4 = sub_000000014039CEC0(sub_0000000140367E00());
    pLocal4 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x8CB), 0);
    void* pLocal5 = sub_000000014039C750(pArg1->n04, 4);
    if (pLocal5)
    {
        sub_0000000140651380(pLocal5, 0, 0, tLocal3.n08, 0, tLocal3.n10);
    }
    else
    {
        pLocal5 = sub_0000000140651570(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), 0, 0, 1);
    }
    sub_00000001409F6C50((UNIT*)pLocal5, tLocal3.n04);
    sub_00000001409F6DB0((UNIT*)pLocal5, tLocal3.n06);
    void* pLocal6 = UNITS_GetInventory((Object_1409F4B40*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x8DA);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x8DB), 0);
    if (sub_0000000140A6B210((Object_140A6B210*)pLocal6, (UNIT*)pLocal5, 2))
    {
        sub_0000000140A6DD10(pLocal6, (UNIT*)pLocal5, UnitGetGameX((UNIT*)pLocal5));
    }
    if (sub_0000000140A4A520(pLocal5, pLocal4))
    {
        sub_0000000140650F10((UNIT*)pLocal5, (UNIT*)pLocal4, 0, 0);
    }
    if (tLocal3.n0C & 0x400)
    {
        ItemSetFlags((UNIT*)pLocal5, 0x400, 1);
    }
    sub_0000000140A6D250((D2InventoryStrc*)pLocal6, 0);
    sub_0000000140536270((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal6));
    sub_0000000140650850((UNIT*)pLocal5);
    sub_00000001404BA7E0(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x8F3));
}
