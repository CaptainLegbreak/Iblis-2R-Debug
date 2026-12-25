// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum GameVersion : unsigned char;
struct Property;
struct Unit;
struct Object_140B22070;
struct Object_140B22070
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
int ITEMMODS_RollRandomValueInRange(void*, int, int);   // 0x0000000140B206D0
int ItemModsAddProperty(GameVersion, int, Unit*, Unit*, Property const*, int, short, unsigned short, int, int, int, void*);   // 0x0000000140B207F0
// iblis: differs the caller passes 12 arguments

// 0x0000000140B22070
int ITEMMODS_PropertyFunc10(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22070* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    int nLocal1 = nArg9;
    if (!nLocal1)
    {
        return 0;
    }
    int nLocal2 = ptProperty->n04;
#line 2844 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumPlayerClass(nArg1) * 3, "nTab >= 0 && nTab < DataTablesGetNumPlayerClass(ver) * NUM_SKILLTABS");
    int nLocal3 = ptProperty->n04 / 3;
    nLocal2 = ptProperty->n04 % 3;
    nLocal2 += nLocal3 * 8;
    return ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, *(unsigned short*)((char*)&nLocal2 + 0), nArg9, nArg10, nArg11, pArg12);
}
