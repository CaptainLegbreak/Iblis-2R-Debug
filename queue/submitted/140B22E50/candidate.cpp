// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum GameVersion : unsigned char;
struct Object_140B20F70;
struct Property;
struct Unit;
struct Object_140B22E50;
struct Object_140B22E50
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

int ItemModsAddProperty(GameVersion, int, Unit*, Unit*, Property const*, int, short, unsigned short, int, int, int, void*);   // 0x0000000140B207F0
// iblis: differs the caller passes 12 arguments
int ITEMMODS_PropertyFunc05(unsigned char, int, void*, void*, Object_140B20F70*, int, unsigned short, unsigned short, int, int, int, void*);   // 0x0000000140B20F70
// iblis: differs the caller passes 2 bytes

// 0x0000000140B22E50
int ITEMMODS_PropertyFunc15(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22E50* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 3161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    nArg9 = ptProperty->n08;
    if (nArg7 == 21)
    {
        ITEMMODS_PropertyFunc05(nArg1, nArg2, pArg3, pArg4, (Object_140B20F70*)ptProperty, nArg6, (unsigned short)nArg7, 0, nArg9, nArg10, nArg11, pArg12);
    }
    else
    {
        ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, nArg7, 0, nArg9, nArg10, nArg11, pArg12);
    }
    return nArg9;
}
