// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct D2PropertyStrc;
struct UNIT;
struct Object_140B1EB70;
struct Object_140B1EB70_1;
struct Object_140B1EB70
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B1EB70_1
{
    char _unk0x00[0x10F];
    unsigned char n10F;                 // 0x10F
    unsigned char n110;                 // 0x110
    char _unk0x111[0x2];
    unsigned char n113;                 // 0x113
    unsigned char n114;                 // 0x114
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(UNIT*);   // 0x0000000140A42290
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
int sub_0000000140B1CBF0(UNIT*, int, int);   // 0x0000000140B1CBF0
int sub_0000000140B1D8E0(unsigned char, int, void*, void*, int, int, int, int, int, int, void*);   // 0x0000000140B1D8E0
// iblis: differs the caller passes 11 arguments
int sub_0000000140B1DD70(unsigned char, int, UNIT*, UNIT*, D2PropertyStrc const*, int, int, int, int, void*);   // 0x0000000140B1DD70
int sub_0000000140B1DE00(unsigned char, int, void*, void*, int, int, int, int, int, void*);   // 0x0000000140B1DE00

// 0x0000000140B1EB70
int ITEMMODS_AssignDamagePercent(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1EB70* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
    if (sub_0000000140A4A770((UNIT*)pArg4) >= 1)
    {
#line 915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(ptProperty, "ptProperty");
        int nLocal1 = sub_0000000140B1CBF0((UNIT*)pArg4, ptProperty->n08, ptProperty->n0C);
        Object_140B1EB70_1* ptItemStats;
        if (pArg3 && UnitGetType((UNIT*)pArg3) == 4)
        {
            ptItemStats = (Object_140B1EB70_1*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 923));
        }
        else
        {
            ptItemStats = (Object_140B1EB70_1*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 925));
        }
#line 926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
        int nLocal3 = ptItemStats->n114 > ptItemStats->n110 ? ptItemStats->n114 : ptItemStats->n110;
        int nLocal4 = nLocal3 + nLocal3 * nLocal1 / 100;
        if (ITEMSIsA((UNIT*)pArg4, 45) && nLocal4 <= nLocal3)
        {
            if (ptItemStats->n10F)
            {
                sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, 1, 22, nArg7, 0, nArg8, nArg9, pArg10);
            }
            if (ptItemStats->n113)
            {
                sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, 1, 24, nArg7, 0, nArg8, nArg9, pArg10);
            }
            if (sub_0000000140A42290((UNIT*)pArg4))
            {
                sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, 1, 160, nArg7, 0, nArg8, nArg9, pArg10);
            }
        }
        else
        {
            sub_0000000140B1DE00(nArg1, nArg2, pArg3, pArg4, nLocal1, 17, nArg7, nArg8, nArg9, pArg10);
            sub_0000000140B1DE00(nArg1, nArg2, pArg3, pArg4, nLocal1, 18, nArg7, nArg8, nArg9, pArg10);
        }
    }
    else
    {
        sub_0000000140B1DD70(nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (D2PropertyStrc const*)ptProperty, 17, nArg7, nArg8, nArg9, pArg10);
        sub_0000000140B1DD70(nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (D2PropertyStrc const*)ptProperty, 18, nArg7, nArg8, nArg9, pArg10);
    }
    return nArg6;
}
