// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140AE8700;
struct Object_140AE8700
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409FCE30(UNIT*);   // 0x00000001409FCE30

// 0x0000000140AE8700
int sub_0000000140AE8700(unsigned char nArg1, int nArg2, int nArg3, int nArg4, void* pData)
{
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp"
    D2_ASSERT_TEXT(pData, "pData");
    if (!pData)
    {
        return 0;
    }
    Object_140AE8700* pLocal1 = (Object_140AE8700*)pData;
    void* pLocal2 = pLocal1->p10;
    int nLocal3 = nArg2;
    if (!pLocal2)
    {
        return 0;
    }
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumStats(nArg1))
    {
        return 0;
    }
    if (nLocal3 == 19)
    {
        return sub_00000001409FCE30((UNIT*)pLocal2);
    }
    switch (nArg3)
    {
    case 1:
        return STATLIST_GetUnitBaseStat((UNIT*)pLocal2, nLocal3, 0);
    case 2:
        return sub_0000000140912590((UNIT*)pLocal2, nLocal3, 0);
    case 0:
    default:
        return StatsGetCurrentStat((UNIT*)pLocal2, nLocal3, 0);
    }
}
