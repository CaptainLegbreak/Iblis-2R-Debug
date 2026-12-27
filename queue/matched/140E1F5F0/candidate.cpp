// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CurseStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2CurseStrc
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[2];
};
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short nA0;                              // 0xA0
    char _unk0xA2[0x2];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x7];
    unsigned char nAC;                      // 0xAC
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
void sub_0000000140BF4AA0(D2GameStrc*, UNIT*, int, int, int, int, int, short const*, short const*, int);   // 0x0000000140BF4AA0
int sub_0000000140BF4DB0(unsigned char, void*, int);   // 0x0000000140BF4DB0
int sub_0000000140BF7DC0(UNIT*, int, int);   // 0x0000000140BF7DC0
void sub_0000000140E55600(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55600

// 0x0000000140E1F5F0
int sub_0000000140E1F5F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
#line 737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(pLocal1->an74[0] >= -1 && pLocal1->an74[0] < DataTablesGetNumStats(pArg1->gameVersion), "ptSkill->wAuraStat[0] >= -1 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion)");
    if (pLocal1->an74[0] < -1 || pLocal1->an74[0] >= DataTablesGetNumStats(pArg1->gameVersion))
        return 0;
#line 742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(pLocal1->nA0 >= 0 && pLocal1->nA0 < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->nA0 < 0 || pLocal1->nA0 >= DataTablesGetNumStates(pArg1->gameVersion))
        return 0;
    int nLocal2 = 0;
    sub_0000000140BF7DC0(pArg2, pLocal1->nA0, 0);
    D2CurseStrc tLocal3;
    memset(&tLocal3, 0, 48);
    tLocal3.p00 = pArg2;
    tLocal3.p08 = pArg2;
    tLocal3.n10 = nArg3;
    tLocal3.n14 = nArg4;
    tLocal3.n18 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->dwAuraLenCalc, nArg3, nArg4);
    tLocal3.n1C = -1;
    tLocal3.n20 = 0;
    tLocal3.n24 = pLocal1->nA0;
    void* pLocal4 = sub_0000000140BF07A0(&tLocal3);
    if (!pLocal4)
        return 0;
    sub_0000000140E55600(pArg2, pLocal4, pLocal1, nArg3, nArg4);
    StatListSetStat(pArg1->gameVersion, pLocal4, 350, nArg3, 0);
    StatListSetStat(pArg1->gameVersion, pLocal4, 351, nArg4, 0);
    int nLocal5 = GetUnitCastId(pArg2);
    unsigned char nLocal6 = pArg1->gameVersion;
    int nLocal7 = sub_0000000140BF4DB0(nLocal6, pLocal4, nLocal5);
    StatListSetStat(pArg1->gameVersion, pLocal4, 202, nLocal7, 0);
    sub_0000000140BF4AA0(pArg1, pArg2, nArg3, nArg4, nLocal7, 1, pLocal1->nA0, (short const*)(&pLocal1->nA4), (short const*)(&pLocal1->nAC), 4);
    return 1;
}
