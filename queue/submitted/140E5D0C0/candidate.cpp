// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct MissileParams;
struct Object_14057F5D0;
struct Object_140E5D0C0;
struct UNIT;
struct Object_140E5D0C0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x8];
};
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short an68[1];                          // 0x68
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};
struct UNIT
{
    char _unk0x00[0x5C];
    int nSeqCurrentFramePrecise;            // 0x5C
    int n60;                                // 0x60
};

extern Object_140E5D0C0 g_0000000145D6EE20[];   // 0x0000000145D6EE20
extern unsigned char g_0000000145D6EE78[];   // 0x0000000145D6EE78
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
bool sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, void*, void*);   // 0x0000000140ADBB40
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E5D0C0
int sub_0000000140E5D0C0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->an68[0];
#line 396 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->nDataSet), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pLocal4 = pLocal3;
    int nLocal5 = pLocal4->nParam1;
    int nLocal6 = pLocal4->n28;
    if ((nLocal5 == 0 || nLocal6 == 0) && !D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal5, &nLocal6))
        return 0;
    unsigned char nLocal7 = sub_00000001409FBDE0(pArg2, nLocal5, nLocal6);
    nLocal7 = (unsigned char)(sub_0000000140ADBB00(nLocal7) & 7);
    nLocal5 = UnitGetGameX(pArg2);
    nLocal6 = UnitGetGameY(pArg2);
    int nLocal8;
    int nLocal9;
    sub_0000000140ADBB40(g_0000000145D6EE78[(unsigned long long)(unsigned int)nLocal7], &nLocal9, &nLocal8);
    nLocal5 += nLocal9;
    nLocal6 += nLocal8;
    int nLocal10 = pArg2->n60 >> 8;
    int nLocal11 = pArg2->nSeqCurrentFramePrecise >> 8;
    for (int nLocal12 = nLocal10 + 1; nLocal12 <= nLocal11; ++nLocal12)
    {
        int nLocal13 = nLocal12 - 4;
        if (nLocal13 >= 0 && nLocal13 < 9)
        {
            unsigned char nLocal14 = (&g_0000000145D6EE20[(unsigned long long)(unsigned int)nLocal7])->an00[nLocal13];
            if (nLocal14 != 99)
            {
                sub_0000000140ADBB40(nLocal14, &nLocal9, &nLocal8);
                nLocal5 += nLocal9;
                nLocal6 += nLocal8;
            }
            Object_14057F5D0 tLocal15;
            sub_000000014057F5D0(&tLocal15);
            memset(&tLocal15, 0, 152);
            tLocal15.n00 = 32;
            tLocal15.p08 = pArg2;
            tLocal15.p10 = pArg2;
            tLocal15.n2C = nLocal5;
            tLocal15.n30 = nLocal6;
            tLocal15.n40 = nArg4;
            tLocal15.n20 = nLocal2;
            sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal15));
        }
    }
    return 1;
}
