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
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x10];
    int n54;                                // 0x54
    char _unk0x58[0x18];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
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
void sub_00000001409DCC90(int*, int*);   // 0x00000001409DCC90
void sub_00000001409DCD40(void*, void*);   // 0x00000001409DCD40
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_00000001409FE6F0(UNIT*);   // 0x00000001409FE6F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E267E0
int sub_0000000140E267E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2;
    int nLocal3;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal3, &nLocal2))
        return 1;
    int nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    int nLocal5 = nLocal3 - UnitGetGameX(pArg2);
    int nLocal6 = nLocal2 - UnitGetGameY(pArg2);
    sub_00000001409DCC90(&nLocal5, &nLocal6);
    sub_00000001409DCD40(&nLocal5, &nLocal6);
    nLocal3 -= nLocal5 * nLocal4 / 2;
    nLocal2 -= nLocal6 * nLocal4 / 2;
    int nLocal7 = pLocal1->awSrvMissile[0];
    if (sub_00000001409FE6F0(pArg2) != 1 && pLocal1->awSrvMissile[1] >= 0)
        nLocal7 = pLocal1->awSrvMissile[1];
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT_TEXT(nLocal7 >= 0 && nLocal7 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal7 < 0 || nLocal7 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[2], nArg3, nArg4);
    if (nLocal8 == 0)
        nLocal8 = nLocal4;
    Object_14057F5D0 tLocal9;
    sub_000000014057F5D0(&tLocal9);
    memset(&tLocal9, 0, 152);
    tLocal9.n00 = 0x820;
    tLocal9.p08 = pArg2;
    tLocal9.p10 = pArg2;
    tLocal9.n3C = nArg3;
    tLocal9.n40 = nArg4;
    tLocal9.n20 = nLocal7;
    tLocal9.n54 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[1], nArg3, nArg4);
    int nLocal10 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[4], nArg3, nArg4);
    if (nLocal10 != 0)
        tLocal9.n70 = 4;
    tLocal9.n74 = nLocal10;
    int nLocal11 = (nLocal4 - nLocal8) / 2;
    tLocal9.n00 |= 0x20000;
    for (int nLocal12 = 0; nLocal12 < nLocal11; ++nLocal12)
    {
        tLocal9.n2C = nLocal3;
        tLocal9.n30 = nLocal2;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        nLocal3 += nLocal5;
        nLocal2 += nLocal6;
    }
    tLocal9.n00 &= -131073;
    for (int nLocal13 = 0; nLocal13 < nLocal8; ++nLocal13)
    {
        tLocal9.n2C = nLocal3;
        tLocal9.n30 = nLocal2;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        nLocal3 += nLocal5;
        nLocal2 += nLocal6;
    }
    int nLocal14 = nLocal4 - nLocal8 - nLocal11;
    tLocal9.n00 |= 0x20000;
    for (int nLocal15 = 0; nLocal15 < nLocal14; ++nLocal15)
    {
        tLocal9.n2C = nLocal3;
        tLocal9.n30 = nLocal2;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        nLocal3 += nLocal5;
        nLocal2 += nLocal6;
    }
    return 1;
}
