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
struct Object_140E99B50;
struct Object_140E99B50_1;
struct Object_140E99B50_2;
struct UNIT;
struct Object_140E99B50_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140E99B50_1
{
    Object_140E99B50_2* p00;                // 0x00
    char _unk0x08[0x20];
    Object_140E99B50* p28;                  // 0x28
};
struct Object_140E99B50
{
    char _unk0x00[0x96];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8320(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8320
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
int sub_0000000140E9A1D0(UNIT*, UNIT*);   // 0x0000000140E9A1D0
void* AIBAAL_GetTarget(void*, void*, void*, void*, void*, void*);   // 0x0000000140EE88D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E99B50
void sub_0000000140E99B50(D2GameStrc* pArg1, UNIT* pArg2, Object_140E99B50_1* pArg3)
{
    Object_140E99B50* pLocal1 = pArg3->p28;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
    int nLocal3;
    int nLocal4;
    UNIT* pLocal5 = (UNIT*)AIBAAL_GetTarget(pArg1, pArg2, &nLocal3, &nLocal4, nullptr, (void*)sub_0000000140E9A1D0);
    if (!pLocal5)
    {
        sub_0000000140CC9980(pArg1, pArg2, 25);
        return;
    }
    int nLocal6 = sub_00000001409FDE50(pArg2, pLocal5, 0, nullptr);
    if (pLocal1->an1C4[0] > 0 && nLocal6 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < pLocal1->an96[2])
    {
#line 1421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT(AiHasSkill(pArg2, pLocal1->an1C4[0]), "AiHasSkill(hUnit, ptStats->nSkills[0])");
        if (AiHasSkill(pArg2, pLocal1->an1C4[0]))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[0], pLocal1->an1C4[0], pLocal5, 0, 0, 0);
            return;
        }
    }
    if (pLocal1->an1C4[1] > 0 && nLocal6 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < pLocal1->an9C[2] && pArg3->p00->n44 < pLocal1->anA2[2])
    {
#line 1436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiColossal.cpp"
        D2_ASSERT_TEXT(AiHasSkill(pArg2, pLocal1->an1C4[1]), "AiHasSkill(hUnit, ptStats->nSkills[1])");
        if (AiHasSkill(pArg2, pLocal1->an1C4[1]))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal1->an1D4[1], pLocal1->an1C4[1], pLocal5, 0, 0, 0);
            ++pArg3->p00->n44;
            return;
        }
    }
    if (nLocal6 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal2, 100) < pLocal1->anA8[2])
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal2, 2))
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal5);
        else
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal5);
        return;
    }
    if (nLocal6 == 0)
    {
        sub_0000000140CC8320(pArg1, pArg2, pLocal5);
        sub_0000000140CC98F0(pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}
