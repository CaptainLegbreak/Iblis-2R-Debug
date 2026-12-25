// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A4AB30;
struct Object_140A4AB30
{
    char _unk0x00[8];
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41B50(UNIT*);   // 0x0000000140A41B50
unsigned int sub_0000000140A5F730(char(&)[8]);   // 0x0000000140A5F730
void D2Common_10884_COMPOSIT_unk(UNIT*, int, int, int, D2InventoryStrc*, char*, int*, void*, int, int, bool);   // 0x0000000140AED840
int sub_0000000140B53100(unsigned char, void*, unsigned int*, int*, unsigned int*);   // 0x0000000140B53100

// 0x0000000140A4AB30
int ITEMS_GetWeaponAttackSpeed(void* hControlUnit, void* pArg2)
{
#line 5918 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(UnitGetType((UNIT*)pArg2) == 4, "UnitGetType(hItem) == UNIT_ITEM");
#line 5919 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ITEMSIsA((UNIT*)pArg2, 45), "ITEMSIsA(hItem, ITEMTYPE_WEAPON_TYPE)");
#line 5920 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(hControlUnit, "hControlUnit");
    unsigned int nLength = 0;
    int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    int nLocal4 = sub_0000000140A41B50((UNIT*)pArg2);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)hControlUnit);
    Object_140A4AB30 tLocal7;
    void* pLocal6 = (void*)(unsigned long long)sub_0000000140A5F730(*(char(*)[8])&tLocal7);
    void* pLocal8 = UNITS_GetInventory((Object_1409F4B40*)hControlUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1732);
    int nLocal9 = UnitGetType((UNIT*)hControlUnit);
    int nLocal10 = UnitGetClassEx((UNIT*)hControlUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x172F);
    D2Common_10884_COMPOSIT_unk((UNIT*)hControlUnit, nLocal10, 7, nLocal9, (D2InventoryStrc*)pLocal8, (char*)(&tLocal7), (int*)pLocal6, &nLocal4, 0, 0, *(bool*)&nLocal5);
    if (!sub_0000000140B53100(UnitGetGameVersion((UNIT const*)pArg2), &tLocal7, &nLength, &nLocal2, &nLocal3))
    {
        return 45;
    }
#line 5947 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nLength, "nLength");
    int nLocal11 = 100;
    nLocal11 += sub_0000000140912590((UNIT*)pArg2, 93, 0);
    nLocal11 += StatsGetCurrentStat((UNIT*)pArg2, 68, 0);
    nLocal2 = nLocal11 * nLocal2 / 100;
    int nLocal12 = (int)(nLength << 8) / nLocal2;
    return nLocal12;
}
