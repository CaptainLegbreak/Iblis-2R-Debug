// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001404DBE90(D2AssertSite*, const char*, ...);   // 0x00000001404DBE90
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBE90(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_140651570;
struct Object_140651570_1;
struct Object_1409F4B40;
struct Object_140A6C5F0_1;
struct UNIT;
struct Object_14064B9D0;
struct Object_14064B9D0_1;
struct Object_14064B9D0_2;
struct Object_14064B9D0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14064B9D0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064B9D0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    char _unk0x08[0x10];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014053B9E0(void*, unsigned char);   // 0x000000014053B9E0
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
void sub_0000000140650850(UNIT*);   // 0x0000000140650850
void sub_0000000140650DB0(UNIT*);   // 0x0000000140650DB0
void* sub_0000000140651570(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int);   // 0x0000000140651570
// iblis: differs the caller passes 6 arguments
void sub_0000000140652560(void*, int);   // 0x0000000140652560
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_00000001409FE730(UNIT*, UNIT*);   // 0x00000001409FE730
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int sub_0000000140A4B390(unsigned char, void*, void*, int, void*);   // 0x0000000140A4B390
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
void sub_0000000140A6C5E0(void*, int);   // 0x0000000140A6C5E0
void sub_0000000140A6C5F0(void*, void*, Object_140A6C5F0_1*, int);   // 0x0000000140A6C5F0
void INVENTORY_UpdateWeaponGUIDOnRemoval(void*, UNIT*);   // 0x0000000140A70340
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" void exit(int);

// 0x000000014064B9D0
void ITEM_HandleItemOnGround(Object_14064B9D0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_14064B9D0_1*)GetGlobalInitParams())->n9CF;
    Object_14064B9D0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    void* pLocal4 = sub_000000014039C750(pArg1->n04, 4);
    if (pLocal4)
    {
        switch (UnitGetMode((UNIT const*)pLocal4))
        {
        case 1:
        {
            void* pLocal5 = sub_000000014039CEC0(sub_0000000140367E00());
            pLocal5 || (_wassert(L"hPlayer", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x425), 0);
            void* pLocal6 = UNITS_GetInventory((Object_1409F4B40*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x426);
            int nLocal7 = sub_0000000140A3F330((UNIT*)pLocal4);
            if (nLocal7 == 4 || nLocal7 == 5)
            {
                sub_0000000140650DB0((UNIT*)pLocal5);
            }
            INVENTORY_UpdateWeaponGUIDOnRemoval(pLocal6, (UNIT*)pLocal4);
            sub_000000014053B9E0(pLocal5, sub_00000001409FE730((UNIT*)pLocal5, (UNIT*)pLocal4));
            sub_0000000140A6C5F0(pLocal5, pLocal6, (Object_140A6C5F0_1*)(&pLocal4), nLocal7);
            void* pLocal8 = sub_0000000140A6B520(pLocal6, (UNIT*)pLocal4);
            if (pLocal8)
            {
                sub_0000000140A6C5E0(pLocal6, nLocal7);
                sub_000000014064A1A0(pLocal8, (UNIT*)pLocal5, 0, 0);
            }
            sub_0000000140652560(pLocal5, 1);
            sub_000000014053CA60(pLocal5, 0);
            break;
        }
        case 0:
#line 1084 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "0", "[UnitItemPlaceItemGroundEx] This should never happen!\n");
            exit(-1);
        }
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x43F);
    }
    pLocal4 = sub_0000000140651570(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), tLocal3.n04, tLocal3.n06, 0);
    pLocal4 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x444), 0);
    sub_0000000140650850((UNIT*)pLocal4);
}
