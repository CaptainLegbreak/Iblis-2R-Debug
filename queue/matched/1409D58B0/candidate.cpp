// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D5AE0;
struct UNIT;
struct D2SkillStrc;
struct Object_1409D58B0_2;
struct D2SkillStrc
{
    void* pSkillsTxt;                   // 0x00
    char _unk0x08[0x48];
    int nCharges;                       // 0x50
};
struct Object_1409D58B0_2
{
    char _unk0x00[0x4E];
    short n4E;                          // 0x4E
    char _unk0x50[0x1D8];
    short n228;                         // 0x228
    short n22A;                         // 0x22A
    short n22C;                         // 0x22C
};

int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0

// 0x00000001409D58B0
bool sub_00000001409D58B0(void* pArg1, D2SkillStrc* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = SkillsGetItemId(pArg2);
    if (nLocal1 != -1)
    {
        D2SkillStrc* pLocal2 = (D2SkillStrc*)pArg2;
        if (pLocal2->nCharges <= 0)
        {
            return false;
        }
        return true;
    }
    Object_1409D58B0_2* ptData = (Object_1409D58B0_2*)pArg2->pSkillsTxt;
    int nLocal4 = SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pArg2, 1, 0) - 1;
#line 2444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptData, "ptData");
    if (nLocal4 < 0)
    {
        nLocal4 = 0;
    }
    int nLocal5 = ptData->n22A + ptData->n22C * nLocal4;
    nLocal5 <<= ptData->n228;
    if (StatsGetState_1409D1C80(pArg1, 114))
    {
        nLocal5 = nLocal5;
        return nArg3 >= nLocal5;
    }
    if (ptData->n4E == 116 && StatsUnitIsDisguised(pArg1))
    {
        return true;
    }
    if (nArg4 >= nLocal5)
    {
        return true;
    }
    return false;
}
