// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_140E260D0;
struct Object_140E260D0_1;
struct Object_140E260D0_2;
struct Object_140E28BA0_1;
struct UNIT;
struct Object_140E260D0_2
{
    char _unk0x00[0x18];
};
struct Object_140E260D0_1
{
    char _unk0x00[0x18];
};
struct Object_140E260D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct D2SkillsTxt
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
    short an74[1];                          // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int an88[1];                            // 0x88
    char _unk0x8C[0x16];
    short nA2;                              // 0xA2
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
int sub_0000000140E28BA0(Object_140E28BA0_1*, void*);   // 0x0000000140E28BA0
void* sub_0000000140E29DC0(void*, void*);   // 0x0000000140E29DC0
void* sub_0000000140E29E20(void*, void*);   // 0x0000000140E29E20

// 0x0000000140E260D0
int sub_0000000140E260D0(D2GameStrc* pArg1, Object_1401B5340* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
#line 514 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT_TEXT(pLocal1->nA2 >= 0 && pLocal1->nA2 < DataTablesGetNumStates(pArg1->nDataSet), "ptData->wAuraTargetState >= 0 && ptData->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->nA2 < 0 || pLocal1->nA2 >= DataTablesGetNumStates(pArg1->nDataSet))
        return 0;
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT_TEXT(pLocal1->an74[0] >= 0 && pLocal1->an74[0] < DataTablesGetNumStats(pArg1->nDataSet), "ptData->wAuraStat[0] >= 0 && ptData->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion)");
    if (pLocal1->an74[0] < 0 || pLocal1->an74[0] >= DataTablesGetNumStats(pArg1->nDataSet))
        return 0;
    Object_140E260D0 tLocal2;
    tLocal2.n00 = nArg3;
    tLocal2.n04 = nArg4;
    tLocal2.n08 = sub_0000000140AE7590(pArg1->nDataSet, pArg2, pLocal1->dwAuraLenCalc, nArg3, nArg4);
    tLocal2.n0C = pLocal1->nA2;
    for (int nLocal3 = 0; nLocal3 < 6; ++nLocal3)
    {
        int nLocal4 = pLocal1->an74[nLocal3];
        Object_140E260D0_1 tLocal5;
        *(int*)sub_0000000140E29E20(&tLocal5, (void*)(long long)nLocal3) = nLocal4;
        int nLocal6 = sub_0000000140AE7590(pArg1->nDataSet, pArg2, pLocal1->an88[nLocal3], nArg3, nArg4);
        Object_140E260D0_2 tLocal7;
        *(int*)sub_0000000140E29DC0(&tLocal7, (void*)(long long)nLocal3) = nLocal6;
    }
    int nLocal8 = sub_0000000140AE7590(pArg1->nDataSet, pArg2, pLocal1->dwAuraRangeCalc, nArg3, nArg4);
    if (!sub_0000000140BF4C70(pArg1, (UNIT*)pArg2, pLocal1, nArg3, nArg4))
        sub_0000000140BF3D90(pArg1, (UNIT*)pArg2, 0, 0, nLocal8, pLocal1->n70, (void*)sub_0000000140E28BA0, &tLocal2, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp", 540);
    return 1;
}
