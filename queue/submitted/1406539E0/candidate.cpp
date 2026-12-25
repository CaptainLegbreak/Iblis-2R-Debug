// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1406539E0;
struct Object_1406539E0_1;
struct UNIT;
struct Object_1406539E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_1406539E0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001403A6290(void*);   // 0x00000001403A6290
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
void sub_0000000140650850(void*);   // 0x0000000140650850
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A6D250(void*, void*);   // 0x0000000140A6D250
// iblis: differs this caller does not show the class behind the pointer
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001406539E0
void sub_00000001406539E0(Object_1406539E0* pArg1, Object_1406539E0_1* pArg2)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x949), 0));
    if (!pLocal1)
        return;
    UNIT* pLocal2 = (UNIT*)sub_000000014039C750(pArg1->n04, 4);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"hItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x950), 0));
    if (!pLocal2)
        return;
    D2InventoryStrc* pLocal3 = UnitGetInventoryEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x956);
    (void)(pLocal3 || (_wassert((wchar_t const*)L"hInventory", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x957), 0));
    UNIT* pLocal4 = (UNIT*)sub_0000000140A6B520(pLocal3, pLocal2);
    if (0)
        sub_00000001403A6290(&pLocal4);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hRemove", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x95A), 0));
    (void)(pLocal4 == pLocal2 || (_wassert((wchar_t const*)L"hRemove == hItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x95B), 0));
    sub_000000014064A1A0(pLocal2, pLocal1, 0, 0);
    sub_0000000140651380(pLocal2, 0, 0, pArg2->n08, 0, pArg2->n10);
    sub_0000000140A6D250(pLocal3, pLocal2);
    sub_0000000140536270(INVENTORYGetHandItem(pLocal3));
    sub_0000000140650850(pLocal2);
}
