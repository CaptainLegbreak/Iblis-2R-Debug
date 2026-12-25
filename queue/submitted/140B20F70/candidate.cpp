// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum GameVersion : unsigned char;
struct Property;
struct UNIT;
struct Unit;
struct Object_140B20F70;
struct Object_140B20F70_1;
struct Object_140B20F70
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B20F70_1
{
    char _unk0x00[0x10F];
    unsigned char n10F;                 // 0x10F
    char _unk0x110[0x1];
    unsigned char n111;                 // 0x111
    char _unk0x112[0x1];
    unsigned char n113;                 // 0x113
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(UNIT*);   // 0x0000000140A42290
void* sub_0000000140B20650(unsigned char, void*, void*);   // 0x0000000140B20650
// iblis: differs the result is used here
int ITEMMODS_RollRandomValueInRange(void*, int, int);   // 0x0000000140B206D0
int ItemModsAddProperty(GameVersion, int, Unit*, Unit*, Property const*, int, short, unsigned short, int, int, int, void*);   // 0x0000000140B207F0
// iblis: differs the caller passes 12 arguments

// 0x0000000140B20F70
int ITEMMODS_PropertyFunc05(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B20F70* ptProperty, int nArg6, void*, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
#line 2487 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(UnitGetType((UNIT*)pArg4) == 4, "UnitGetType(hItem) == UNIT_ITEM");
    if (UnitGetType((UNIT*)pArg4) != 4)
    {
        return 0;
    }
    Object_140B20F70_1* ptItemStats = (Object_140B20F70_1*)sub_0000000140B20650(nArg1, pArg3, pArg4);
#line 2493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return 0;
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || ptItemStats->n10F || !ptItemStats->n113)
    {
        int nLocal2 = nArg9;
        if (ptItemStats->n10F > 0 && ptItemStats->n10F + nLocal2 <= 0)
        {
            nLocal2 = -(ptItemStats->n10F - 1);
        }
        if (nLocal2)
        {
            ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 21, 0, nLocal2, nArg10, nArg11, pArg12);
        }
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || ptItemStats->n113 || !ptItemStats->n10F)
    {
        int nLocal3 = nArg9;
        if (ptItemStats->n113 > 0 && ptItemStats->n113 + nLocal3 <= 0)
        {
            nLocal3 = -(ptItemStats->n113 - 1);
        }
        if (nLocal3)
        {
            ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 23, 0, nLocal3, nArg10, nArg11, pArg12);
        }
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || sub_0000000140A42290((UNIT*)pArg4))
    {
        int nLocal4 = nArg9;
        if (ptItemStats->n111 > 0 && ptItemStats->n111 + nLocal4 <= 0)
        {
            nLocal4 = -(ptItemStats->n111 - 1);
        }
        if (nLocal4)
        {
            ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 159, 0, nLocal4, nArg10, nArg11, pArg12);
        }
    }
    return nArg9;
}
