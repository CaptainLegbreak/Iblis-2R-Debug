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
    UNIT* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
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
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_00000001409FE6F0(UNIT*);   // 0x00000001409FE6F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF18A0(void*, int);   // 0x0000000140AF18A0
void sub_0000000140AF24A0(void*, int);   // 0x0000000140AF24A0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E26D30
int sub_0000000140E26D30(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    int nLocal3;
    int nLocal4;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal4, &nLocal3))
        return 0;
    int nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    int nLocal6 = pLocal1->awSrvMissile[0];
    if (sub_00000001409FE6F0(pArg2) != 1 && pLocal1->awSrvMissile[1] >= 0)
        nLocal6 = pLocal1->awSrvMissile[1];
#line 738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT_TEXT(nLocal6 >= 0 && nLocal6 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    Object_14057F5D0 tLocal7;
    sub_000000014057F5D0(&tLocal7);
    memset(&tLocal7, 0, 152);
    tLocal7.n00 = 32;
    tLocal7.p08 = pArg2;
    tLocal7.p10 = pArg2;
    tLocal7.p18 = pLocal2;
    tLocal7.n3C = nArg3;
    tLocal7.n40 = nArg4;
    tLocal7.n2C = nLocal4;
    tLocal7.n30 = nLocal3;
    tLocal7.n20 = nLocal6;
    if (nLocal5 != 0)
        tLocal7.n70 = 4;
    tLocal7.n74 = nLocal5;
    if (!pLocal2)
        tLocal7.n00 |= 0x400;
    UNIT* pLocal8 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal7));
    if (pLocal8)
    {
        if (pLocal2)
            sub_0000000140AF18A0(pLocal8, 1);
        else
            sub_0000000140AF18A0(pLocal8, 2);
        short nLocal9 = (short)(nLocal4 - UnitGetGameX(pArg2));
        short nLocal10 = (short)(nLocal3 - UnitGetGameY(pArg2));
        sub_0000000140AF24A0(pLocal8, nLocal9 + (nLocal10 << 16));
    }
    return 1;
}
