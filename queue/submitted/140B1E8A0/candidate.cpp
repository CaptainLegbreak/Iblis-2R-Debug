// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct UNIT;
struct Object_140B1E8A0;
struct Object_140B1E8A0_1;
struct Object_140B1E8A0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B1E8A0_1
{
    char _unk0x00[0x10F];
    unsigned char n10F;                 // 0x10F
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3];
    unsigned char n114;                 // 0x114
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(UNIT*);   // 0x0000000140A42290
int sub_0000000140B1CBF0(UNIT*, int, int);   // 0x0000000140B1CBF0
int sub_0000000140B1D8E0(unsigned char, int, void*, void*, int, int, int, int, int, int, void*);   // 0x0000000140B1D8E0
// iblis: differs the caller passes 11 arguments

// 0x0000000140B1E8A0
int ITEMMODS_AssignMaxDamage(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1E8A0* ptProperty, void*, int nArg7, int nArg8, int nArg9, void* pArg10)
{
#line 888 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    int nLocal1 = sub_0000000140B1CBF0((UNIT*)pArg4, ptProperty->n08, ptProperty->n0C);
    Object_140B1E8A0_1* pLocal2;
    if (pArg3 && UnitGetType((UNIT*)pArg3) == 4)
    {
        pLocal2 = (Object_140B1E8A0_1*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 894));
    }
    else
    {
        pLocal2 = (Object_140B1E8A0_1*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 896));
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || pLocal2->n110 || !pLocal2->n114)
    {
        sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, nLocal1, 22, nArg7, 0, nArg8, nArg9, pArg10);
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || pLocal2->n114 || !pLocal2->n10F)
    {
        sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, nLocal1, 24, nArg7, 0, nArg8, nArg9, pArg10);
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || sub_0000000140A42290((UNIT*)pArg4))
    {
        sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, nLocal1, 160, nArg7, 0, nArg8, nArg9, pArg10);
    }
    return 1;
}
