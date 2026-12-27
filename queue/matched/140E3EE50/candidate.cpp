// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AiControlStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct Game;
struct UNIT;
struct Object_140E3EE50;
struct Object_140E3EE50_1;
struct Object_140E3EE50_2;
struct Object_140E3EE50_3;
struct Unit;
struct Object_140E3EE50_3
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140E3EE50_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x14];
};
struct Object_140E3EE50_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x14];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
};
struct Object_140E3EE50
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x4];
    int an88[1];                            // 0x88
    char _unk0x8C[0x16];
    short nA2;                              // 0xA2
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void* sub_0000000140BEEB80(void*, UNIT*, int, void*);   // 0x0000000140BEEB80
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
void AITHINK_SetAiControlParams(void*, int, int, int);   // 0x0000000140CC0520
int sub_0000000140E2B430(void*, void*);   // 0x0000000140E2B430
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E42E50(void*, void*);   // 0x0000000140E42E50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E8ED50(UNIT*, UNIT*);   // 0x0000000140E8ED50

// 0x0000000140E3EE50
int sub_0000000140E3EE50(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 534 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT_TEXT(pLocal1->nA2 >= 0 && pLocal1->nA2 < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraTargetState >= 0 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->nA2 < 0 || pLocal1->nA2 >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2 || !sub_0000000140E42E50(pArg1, pLocal2) || !sub_0000000140C9D9E0(pArg1, pArg2, pLocal2))
        pLocal2 = (UNIT*)sub_0000000140BEEB80(pArg1, pArg2, 20, (void*)sub_0000000140E42E50);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->dwAuraLenCalc, nArg3, nArg4);
    Object_140E3EE50 tLocal4;
    memset(&tLocal4, 0, 112);
    tLocal4.p00 = pArg1;
    tLocal4.p08 = pArg2;
    tLocal4.n10 = 1;
    tLocal4.n18 = nArg3;
    tLocal4.n1C = nArg4;
    tLocal4.n20 = GetUnitCastId(pArg2);
    tLocal4.n24 = nLocal3;
    tLocal4.n14 = 0;
    Object_140E3EE50_1 tLocal6;
    for (int nLocal5 = 0; nLocal5 < 6; ++nLocal5)
    {
        Object_140E3EE50_2 tLocal7;
        if (pLocal1->an74[nLocal5] < 0 || pLocal1->an74[nLocal5] >= DataTablesGetNumStats(pArg1->gameVersion))
        {
            tLocal7.an00[nLocal5] = -1;
            break;
        }
        Object_140E3EE50_3* pLocal8 = (Object_140E3EE50_3*)DataTablesGetItemStatCost(pArg1->gameVersion, pLocal1->an74[nLocal5]);
        if (!pLocal8)
            break;
        if (pLocal8->an04[1] & gdwBitMasks[0])
            tLocal4.n14 = 1;
        tLocal7.an00[nLocal5] = pLocal1->an74[nLocal5];
        tLocal6.an00[nLocal5] = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->an88[nLocal5], nArg3, nArg4);
    }
    tLocal6.n18 = pLocal1->nA2;
    sub_0000000140E2B430(pLocal2, &tLocal4);
    AITHINK_SetAiControlParams(CMNACCESS_GetMonsterUnk30(pLocal2), -666, -666, -666);
    sub_0000000140E8ED50(pLocal2, nullptr);
    EVENT_DeleteEvent(pArg1, pLocal2, 2, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal2, 2, pArg1->nFrame + 1, 0, 0, 0);
    sub_00000001409F7A00(pLocal2, pArg2);
    return 1;
}
