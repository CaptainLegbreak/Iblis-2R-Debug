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
struct Object_140B23920;
struct Object_140B23920
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void sub_00000001409127B0(UNIT*, int, int, unsigned short);   // 0x00000001409127B0
int StatsGetCurrentMaxDurability(void*);   // 0x0000000140916170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140B1D2F0(unsigned char, UNIT*, int);   // 0x0000000140B1D2F0
int ITEMMODS_RollRandomValueInRange(void*, int, int);   // 0x0000000140B206D0
int ItemModsAddProperty(GameVersion, int, Unit*, Unit*, Property const*, int, short, unsigned short, int, int, int, void*);   // 0x0000000140B207F0
// iblis: differs the caller passes 12 arguments

// 0x0000000140B23920
int ITEMMODS_PropertyFunc13(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B23920* pArg5, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 3449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(pArg4 && pArg5, "hItem && ptProperty");
    if (!pArg5 || !pArg4)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg4) == 4 && nArg2 == 1)
    {
        sub_0000000140B1D2F0(nArg1, (UNIT*)pArg4, nArg7);
    }
    nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, pArg5->n08, pArg5->n0C);
    int nLocal1 = ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)pArg5, nArg6, nArg7, 0, nArg9, nArg10, nArg11, pArg12);
    if (!nLocal1)
    {
        return 0;
    }
    int nLocal2 = StatsGetCurrentMaxDurability(pArg4);
    if (nLocal2 > 0)
    {
        sub_00000001409127B0((UNIT*)pArg4, 72, nLocal2, 0);
    }
    return nLocal1;
}
