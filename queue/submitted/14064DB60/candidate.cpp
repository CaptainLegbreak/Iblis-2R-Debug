// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_1406516E0;
struct Object_1406516E0_1;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A6B210;
struct Object_140A6C5F0_1;
struct D2InventoryStrc;
struct Object_14064DB60;
struct Object_14064DB60_1;
struct Object_14064DB60_2;
#pragma pack(push, 1)
struct Object_14064DB60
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
struct Object_14064DB60_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064DB60_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
};

extern short g_0000000149E88914;   // 0x0000000149E88914
extern short g_0000000149E88918;   // 0x0000000149E88918
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
int sub_000000014053B9E0(void*, unsigned char);   // 0x000000014053B9E0
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140650DB0(UNIT*);   // 0x0000000140650DB0
void sub_0000000140651380(void*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140651380
void* sUnitItemAddNewUnitEx(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int);   // 0x00000001406516E0
// iblis: differs the caller passes 4 bytes
void sub_0000000140652560(void*, int);   // 0x0000000140652560
void sub_0000000140652D30(void*, int);   // 0x0000000140652D30
bool sub_00000001406565B0(D2AssertSite*, const char*);   // 0x00000001406565B0
// iblis: differs the variables are handed on by their address
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int ITEMS_CheckIfFlagIsSet(int, int);   // 0x0000000140A42830
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
int sub_0000000140A6B210(Object_140A6B210*, UNIT*, int);   // 0x0000000140A6B210
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
int INVENTORY_PlaceItemAtInventoryPage(void*, void*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
void sub_0000000140A6C5E0(void*, int);   // 0x0000000140A6C5E0
void sub_0000000140A6C5F0(void*, void*, Object_140A6C5F0_1*, int);   // 0x0000000140A6C5F0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void INVENTORY_UpdateWeaponGUIDOnRemoval(void*, UNIT*);   // 0x0000000140A70340
int sub_0000000140B2A730(UNIT*, UNIT*, int, int);   // 0x0000000140B2A730
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064DB60
void ITEM_HandleAutoUnequip(Object_14064DB60* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064DB60_1*)GetGlobalInitParams())->n9CF;
    Object_14064DB60_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = sub_000000014039C750(pArg1->n09, pArg1->n08);
    pLocal4 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA9D), 0);
    if (!pLocal4)
    {
        return;
    }
    int nLocal5 = sub_00000001409F8DC0((UNIT*)pLocal4, 0, !sub_000000014036B040());
    void* pLocal6 = UNITS_GetInventory((Object_1409F4B40*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAA5);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAA6), 0);
    void* pLocal7 = sub_0000000140A6C8B0(pLocal6, tLocal3.n11);
    pLocal7 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAA8), 0);
    if (tLocal3.n11 == 4 || tLocal3.n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal4);
    }
    INVENTORY_UpdateWeaponGUIDOnRemoval(pLocal6, (UNIT*)pLocal7);
    sub_000000014053B9E0(pLocal4, pArg1->n03);
    sub_0000000140A6C5F0(pLocal4, pLocal6, (Object_140A6C5F0_1*)(&pLocal7), tLocal3.n11);
    void* pLocal8 = sub_0000000140A6B520(pLocal6, (UNIT*)pLocal7);
    pLocal8 || (_wassert(L"hRemove", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAB3), 0);
    pLocal8 == pLocal7 || (_wassert(L"hRemove == hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAB4), 0);
    sub_000000014064A1A0(pLocal8, (UNIT*)pLocal4, 0, 0);
    sub_0000000140B2A730((UNIT*)pLocal4, (UNIT*)pLocal8, 1, 1);
    sub_0000000140650850((UNIT*)pLocal8);
    sub_0000000140A6C5E0(pLocal6, tLocal3.n11);
    sub_000000014053CA60(pLocal4, 0);
    if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
    {
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xABD);
        if (pLocal4 == sub_000000014039CEC0(sub_0000000140367E00()))
        {
            pLocal7 = sUnitItemAddNewUnitEx(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
            pLocal7 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAC1), 0);
        }
    }
    else
    {
        sub_0000000140651380(pLocal7, 0, 0, tLocal3.n08, 0, tLocal3.n10);
    }
    if (pLocal4 == sub_000000014039CEC0(sub_0000000140367E00()))
    {
        if (tLocal3.n11 == 4)
        {
            g_0000000149E88914 = 0;
        }
        else
        {
            if (tLocal3.n11 == 5)
            {
                g_0000000149E88918 = 0;
            }
        }
        if (INVENTORY_PlaceItemAtInventoryPage(pLocal6, pLocal7, tLocal3.n04, tLocal3.n06, nLocal5, 1, 0))
        {
            if (sub_0000000140A6B210((Object_140A6B210*)pLocal6, (UNIT*)pLocal7, 1))
            {
                sub_0000000140A3F3F0((UNIT*)pLocal7, 0);
                sub_0000000140A6D250((D2InventoryStrc*)pLocal6, 0);
                sub_0000000140536270((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal6));
            }
            else
            {
                DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
                return;
            }
        }
        else
        {
#line 2785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
            BC_VERIFY_WITH(false, "0", "\"Unable to insert item in grid\"", sub_00000001406565B0, "Unable to insert item in grid");
        }
        sub_0000000140652560(pLocal4, 1);
        sub_0000000140652D30(pLocal4, 0);
        sub_0000000140650850((UNIT*)pLocal7);
    }
}
