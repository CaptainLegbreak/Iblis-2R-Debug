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
struct UNIT;
struct Object_14057F5D0;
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
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short awSrvMissile[1];              // 0x68
    char _unk0x6A[0x126];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E61140
int sub_0000000140E61140(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
#line 2010 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal3))
        return 0;
    int nLocal5 = UnitGetGameX(pArg2);
    int nLocal6 = UnitGetGameY(pArg2);
    int nLocal7 = nLocal4 - nLocal5;
    int nLocal8 = nLocal3 - nLocal6;
    if (nLocal7 == 0 && nLocal8 == 0)
        return 0;
    int nLocal9 = 2;
    int nLocal10 = 0;
    int nLocal11 = 0;
    if (nLocal7 < 0 && nLocal8 < 0)
    {
        nLocal10 = nLocal9;
        nLocal11 = -nLocal9;
    }
    else if (nLocal7 == 0 && nLocal8 < 0)
        nLocal10 = nLocal9;
    else if (nLocal7 > 0 && nLocal8 < 0)
    {
        nLocal10 = nLocal9;
        nLocal11 = nLocal9;
    }
    else if (nLocal7 > 0 && nLocal8 == 0)
        nLocal11 = nLocal9;
    else if (nLocal7 > 0 && nLocal8 > 0)
    {
        nLocal10 = -nLocal9;
        nLocal11 = nLocal9;
    }
    else if (nLocal7 == 0 && nLocal8 > 0)
        nLocal10 = -nLocal9;
    else if (nLocal7 < 0 && nLocal8 > 0)
    {
        nLocal10 = -nLocal9;
        nLocal11 = -nLocal9;
    }
    else if (nLocal7 < 0 && nLocal8 == 0)
        nLocal11 = -nLocal9;
    int nLocal12 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    nLocal7 -= nLocal10 * (nLocal12 / 2);
    nLocal8 -= nLocal11 * (nLocal12 / 2);
    Object_14057F5D0 tLocal13;
    sub_000000014057F5D0(&tLocal13);
    memset(&tLocal13, 0, 152);
    tLocal13.n00 = 3;
    for (int nLocal14 = 0; nLocal14 < nLocal12; ++nLocal14)
    {
        tLocal13.p08 = pArg2;
        tLocal13.n2C = nLocal7;
        tLocal13.n30 = nLocal8;
        tLocal13.n24 = nLocal5 + nLocal7 / 6;
        tLocal13.n28 = nLocal6 + nLocal7 / 6;
        tLocal13.n40 = nArg4;
        tLocal13.n20 = nLocal2;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal13));
        nLocal7 += nLocal10;
        nLocal8 += nLocal11;
    }
    return 1;
}
