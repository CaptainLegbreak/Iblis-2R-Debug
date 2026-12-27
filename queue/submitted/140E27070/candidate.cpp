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
    char _unk0x00[0x190];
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
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0

// 0x0000000140E27070
int sub_0000000140E27070(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    Drain(pArg1, pArg2, pLocal2, 0, true);
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    int nLocal4 = UnitGetGameX(pLocal2);
    int nLocal5 = UnitGetGameY(pLocal2);
    int nLocal6 = nLocal4 + nLocal4;
    int nLocal7 = nLocal6 - UnitGetGameX(pArg2);
    int nLocal8 = nLocal5 + nLocal5;
    int nLocal9 = nLocal8 - UnitGetGameY(pArg2);
    int nLocal10 = sub_0000000140E47DC0(pArg2, nArg3);
#line 820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT_TEXT(nLocal10 >= 0 && nLocal10 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal10 < 0 || nLocal10 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    Object_14057F5D0 tLocal11;
    sub_000000014057F5D0(&tLocal11);
    memset(&tLocal11, 0, 152);
    tLocal11.n00 = 33;
    tLocal11.p08 = pArg2;
    tLocal11.n24 = nLocal4;
    tLocal11.n28 = nLocal5;
    tLocal11.n2C = nLocal7;
    tLocal11.n30 = nLocal9;
    tLocal11.n3C = nArg3;
    tLocal11.n40 = nArg4;
    tLocal11.n20 = nLocal10;
    tLocal11.n70 = 1;
    for (int nLocal12 = 0; nLocal12 < nLocal3; ++nLocal12)
    {
        tLocal11.n74 = nLocal12;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal11));
    }
    return 1;
}
