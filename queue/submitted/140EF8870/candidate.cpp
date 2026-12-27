// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnRand.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EF8870;
struct Object_140EF8870_1;
struct UNIT;
struct Object_140EF8870_1
{
    char _unk0x00[0x28];
    Object_140EF8870* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_140EF8870
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x126];
    short an1C4[1];                         // 0x1C4
};

int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
int sub_0000000140CC9800(D2GameStrc*, UNIT*, int, void*, int, int);   // 0x0000000140CC9800
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E0BA60(D2GameStrc*);   // 0x0000000140E0BA60
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
void* AIBAAL_GetTarget(void*, void*, void*, void*, void*, void*);   // 0x0000000140EE88D0
// iblis: differs the types here are placeholders, and the code is the same
int AITHINK_AreUnitsInSameLevel(void*, void*);   // 0x0000000140EF7EB0

// 0x0000000140EF8870
void sub_0000000140EF8870(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF8870_1* pArg3)
{
    Object_140EF8870* pLocal1 = pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    if (sub_0000000140E0BA60(pArg1))
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal4;
    int nLocal5;
    UNIT* pLocal6 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, &nLocal4, &nLocal5, nullptr, (void*)AITHINK_AreUnitsInSameLevel);
    if (!pLocal6)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal7 = sub_00000001409FDE50(pArg2, pLocal6, 0, nullptr);
    int nLocal8 = sub_00000001409A26A0(pArg2, pLocal6);
    if (pLocal1->an1C4[0] > 0 && nLocal8 < pLocal1->an90[(unsigned long long)(unsigned int)nLocal2] && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal1->an96[(unsigned long long)(unsigned int)nLocal2])
    {
#line 6045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp"
        D2_ASSERT_TEXT(AiHasSkill(pArg2, pLocal1->an1C4[0]), "AiHasSkill(hUnit, ptStats->nSkills[0])");
        if (AiHasSkill(pArg2, pLocal1->an1C4[0]))
        {
            sub_0000000140CC9800(pArg1, pArg2, pLocal1->an1C4[0], pLocal6, 0, 0);
            return;
        }
    }
    if (nLocal7 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal1->an9C[(unsigned long long)(unsigned int)nLocal2])
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 2))
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal6);
        else
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal6);
        return;
    }
    if (nLocal7 == 0)
    {
        sub_0000000140CC8320(pArg1, pArg2, pLocal6);
        sub_0000000140CC98F0(pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}
