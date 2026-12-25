// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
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

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E5E6E0
int sub_0000000140E5E6E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->an68[0];
#line 930 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->nDataSet), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    UNIT* pLocal3 = Validate(pArg1, pArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = UnitGetGameX(pLocal3);
    int nLocal5 = UnitGetGameY(pLocal3);
    int nLocal6 = UnitGetGameX(pArg2);
    int nLocal7 = UnitGetGameY(pArg2);
    int nLocal8 = nLocal4;
    int nLocal9 = nLocal5;
    int nLocal10 = 4;
    if (sub_000000014041DF40(nLocal4 - nLocal6) < sub_000000014041DF40(nLocal5 - nLocal7))
    {
        nLocal8 = nLocal6;
        while (nLocal10 > 0)
        {
            if (nLocal8 > nLocal4)
                --nLocal8;
            else if (nLocal8 < nLocal4)
                ++nLocal8;
            --nLocal10;
        }
    }
    else
    {
        nLocal9 = nLocal7;
        while (nLocal10 > 0)
        {
            if (nLocal9 > nLocal5)
                --nLocal9;
            else if (nLocal9 < nLocal5)
                ++nLocal9;
            --nLocal10;
        }
    }
    Object_14057F5D0 tLocal11;
    sub_000000014057F5D0(&tLocal11);
    memset(&tLocal11, 0, 152);
    tLocal11.n00 = 3;
    tLocal11.p08 = pArg2;
    tLocal11.n2C = nLocal8 - nLocal6;
    tLocal11.n30 = nLocal9 - nLocal7;
    tLocal11.n24 = nLocal6 + tLocal11.n2C / 6 - 1;
    tLocal11.n28 = nLocal7 + tLocal11.n30 / 6 - 1;
    tLocal11.n3C = nArg3;
    tLocal11.n40 = nArg4;
    tLocal11.n20 = nLocal2;
    sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal11));
    return 1;
}
