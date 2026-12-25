// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum GameVersion : unsigned char;
struct Object_140B213B0;
struct Property;
struct UNIT;
struct Unit;
struct Object_140B217E0;
struct Object_140B217E0_1;
struct Object_140B217E0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B217E0_1
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3];
    unsigned char n114;                 // 0x114
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void sub_0000000140B1D2F0(unsigned char, UNIT*, int);   // 0x0000000140B1D2F0
void* sub_0000000140B20650(unsigned char, void*, void*);   // 0x0000000140B20650
// iblis: differs the result is used here
int ITEMMODS_RollRandomValueInRange(void*, int, int);   // 0x0000000140B206D0
int ItemModsAddProperty(GameVersion, int, Unit*, Unit*, Property const*, int, short, unsigned short, int, int, int, void*);   // 0x0000000140B207F0
// iblis: differs the caller passes 12 arguments
int ITEMMODS_PropertyFunc06(unsigned char, int, void*, void*, Object_140B213B0*, int, unsigned short, unsigned short, int, int, int, void*);   // 0x0000000140B213B0
// iblis: differs the caller passes 2 bytes

// 0x0000000140B217E0
int ITEMMODS_PropertyFunc07(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B217E0* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2650 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    if (UnitGetType((UNIT*)pArg4) != 4)
    {
        ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 18, 0, nArg9, nArg10, nArg11, pArg12);
        ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 17, 0, nArg9, nArg10, nArg11, pArg12);
        return 1;
    }
    Object_140B217E0_1* ptItemStats = (Object_140B217E0_1*)sub_0000000140B20650(nArg1, pArg3, pArg4);
#line 2670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return 0;
    }
    sub_0000000140B1D2F0(nArg1, (UNIT*)pArg4, 21);
    sub_0000000140B1D2F0(nArg1, (UNIT*)pArg4, 22);
    sub_0000000140B1D2F0(nArg1, (UNIT*)pArg4, 23);
    sub_0000000140B1D2F0(nArg1, (UNIT*)pArg4, 24);
    sub_0000000140B1D2F0(nArg1, (UNIT*)pArg4, 159);
    sub_0000000140B1D2F0(nArg1, (UNIT*)pArg4, 160);
    int nLocal2 = ptItemStats->n114 > ptItemStats->n110 ? ptItemStats->n114 : ptItemStats->n110;
    int nLocal3 = nLocal2 + (int)(long long)sub_000000014040F460(nLocal2, nArg9, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0xA7C);
    if (ITEMSIsA((UNIT*)pArg4, 45) && nLocal3 <= nLocal2)
    {
        return ITEMMODS_PropertyFunc06(nArg1, nArg2, pArg3, pArg4, (Object_140B213B0*)ptProperty, nArg6, nArg7, 0, 1, nArg10, nArg11, pArg12);
    }
    else
    {
        ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 18, 0, nArg9, nArg10, nArg11, pArg12);
        ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 17, 0, nArg9, nArg10, nArg11, pArg12);
    }
    return nArg9;
}
