// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_14064CE60;
struct UNIT;
struct Object_14064CE60
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014039AA90(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void sub_0000000140650850(void*);   // 0x0000000140650850
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A40370(void*);   // 0x0000000140A40370
int sub_0000000140A42830(int, int);   // 0x0000000140A42830
int sub_0000000140A4B6B0(void*, void*, void*, int, void*, unsigned int, void*);   // 0x0000000140A4B6B0
void sub_0000000140A6D250(void*, void*);   // 0x0000000140A6D250
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064CE60
void sub_000000014064CE60(Object_14064CE60* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    void* pLocal2 = sub_000000014039C750(pArg1->n04, 4);
    int nLocal3;
    sub_0000000140A4B6B0(pLocal2, &pArg1->n08, pLocal1, 0, nullptr, 105, &nLocal3);
    if (nLocal3 != 0)
    {
        sub_000000014039AA90(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x812);
        return;
    }
    UNIT* pLocal4 = sub_000000014039CEC0(sub_0000000140367E00());
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x817), 0));
    D2InventoryStrc* pLocal5 = UNITS_GetInventory(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x819);
    (void)(pLocal5 || (_wassert((wchar_t const*)L"hInventory", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x81A), 0));
    if (!sub_0000000140A42830(sub_0000000140A40370(pLocal2), 8))
    {
        sub_0000000140A6D250(pLocal5, nullptr);
        sub_0000000140536270(INVENTORYGetHandItem(pLocal5));
    }
    UNIT* pLocal6 = INVENTORYGetHandItem(pLocal5);
    if (pLocal6)
        sub_0000000140650850(pLocal6);
}
