// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2InventoryStrc;
struct Object_140653820;
struct Object_140653820_1;
struct UNIT;
struct Object_140653820_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_140653820
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140650850(void*);   // 0x0000000140650850
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140650F10(void*, void*, int, int);   // 0x0000000140650F10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A6B210(void*, void*, int);   // 0x0000000140A6B210
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A6DD10(void*, UNIT*, int);   // 0x0000000140A6DD10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140653820
void sub_0000000140653820(Object_140653820* pArg1, Object_140653820_1* pArg2)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x927), 0));
    UNIT* pLocal2 = (UNIT*)sub_000000014039C750(pArg1->n04, 4);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"hHandItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x92A), 0));
    if (!pLocal2)
        return;
    sub_0000000140651380(pLocal2, 0, 0, pArg2->n08, 0, pArg2->n10);
    D2InventoryStrc* pLocal3 = UNITS_GetInventory(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x932);
    (void)(pLocal3 || (_wassert((wchar_t const*)L"hInventory", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x933), 0));
    sub_00000001409F6C50(pLocal2, pArg2->n04);
    sub_00000001409F6DB0((UNIT*)pLocal2, pArg2->n06);
    if (ITEMSIsA((UNIT*)pLocal2, 13))
        sub_0000000140650F10(pLocal2, pLocal1, 0, 0);
    (void)(!sub_0000000140A6B210(pLocal3, pLocal2, 2) || sub_0000000140A6DD10(pLocal3, (UNIT*)pLocal2, UnitGetGameX((UNIT*)pLocal2)) || 0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x93E), 0));
    sub_0000000140650850(pLocal2);
}
