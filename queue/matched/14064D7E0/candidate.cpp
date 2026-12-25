// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2InventoryStrc;
struct Object_14064D7E0;
struct Object_14064D7E0_1;
struct UNIT;
struct Object_14064D7E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_14064D7E0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014039AA90(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
void sub_0000000140650850(void*);   // 0x0000000140650850
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A42830(int, int);   // 0x0000000140A42830
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
void sub_0000000140A6D250(void*, void*);   // 0x0000000140A6D250
// iblis: differs this caller does not show the class behind the pointer
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064D7E0
void sub_000000014064D7E0(Object_14064D7E0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    Object_14064D7E0_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    UNIT* pLocal4 = UnitGetControl(sub_0000000140367E00());
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x902), 0));
    UNIT* pLocal5 = (UNIT*)sub_000000014039C750(pArg1->n04, 4);
    D2InventoryStrc* pLocal6 = UnitGetInventoryEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x906);
    (void)(pLocal6 || (_wassert((wchar_t const*)L"hInventory", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x907), 0));
    UNIT* pLocal7 = (UNIT*)sub_0000000140A6B520(pLocal6, pLocal5);
    if (!pLocal7)
        return;
    (void)(pLocal7 == pLocal5 || (_wassert((wchar_t const*)L"hRemove == hBeltItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x910), 0));
    sub_000000014064A1A0(pLocal5, pLocal4, 0, 0);
    if (!sub_0000000140A42830(tLocal3.n0C, 32))
    {
        sub_0000000140651380(pLocal5, 0, 0, tLocal3.n08, 0, tLocal3.n10);
        sub_0000000140A6D250(pLocal6, pLocal5);
        sub_0000000140536270(INVENTORYGetHandItem(pLocal6));
        sub_0000000140650850(pLocal5);
        return;
    }
    sub_000000014039AA90(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x91D);
    sub_0000000140536270(nullptr);
}
