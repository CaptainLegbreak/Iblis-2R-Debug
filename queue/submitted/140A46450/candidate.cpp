// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemTypesTxt;
struct UNIT;
struct Object_140A46450;
struct Object_140A46450_1;
struct Object_140A46450_1
{
    char _unk0x00[0x20];
};
struct Object_140A46450
{
    char _unk0x00[0x22];
    unsigned char n22;                  // 0x22
    Object_140A46450_1 a23[1];
};

extern void* g_00000001499A1D78;   // 0x00000001499A1D78
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSGetType(void*);   // 0x0000000140A42620

// 0x0000000140A46450
void* sub_0000000140A46450(void* pArg1, int nArg2)
{
#line 1645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 4)
    {
        return g_00000001499A1D78;
    }
    int nLocal1 = ITEMSGetType(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140A46450* pLocal3 = (Object_140A46450*)DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
    {
        return g_00000001499A1D78;
    }
#line 1655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pLocal3->n22 > 0, "ptItemType->bVarInvGfx > 0");
    nArg2 = (nArg2 > 0 ? nArg2 : 0) < pLocal3->n22 - 1 ? (nArg2 > 0 ? nArg2 : 0) : pLocal3->n22 - 1;
    return &pLocal3->a23[nArg2];
}
