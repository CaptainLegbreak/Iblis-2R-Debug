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
struct Record_1400C5F30;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x58];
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
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

extern int g_0000000145D6EED0[];   // 0x0000000145D6EED0
extern int g_0000000145D6EF20[];   // 0x0000000145D6EF20
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E5FD50
int sub_0000000140E5FD50(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
#line 1585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(pArg1->gameVersion, nLocal2);
    if (!pLocal3)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 31;
    tLocal4.p08 = pArg2;
    tLocal4.p10 = pArg2;
    tLocal4.n20 = nLocal2;
    tLocal4.n24 = UnitGetGameX(pArg2);
    tLocal4.n28 = UnitGetGameY(pArg2);
    tLocal4.n40 = nArg4;
    tLocal4.n44 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    tLocal4.n38 = pLocal3->an5C[0] << 6;
    int nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[1], nArg3, nArg4);
    nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    for (int nLocal6 = 0; nLocal6 < 16; nLocal6 += 2)
    {
        tLocal4.n2C = g_0000000145D6EED0[nLocal6];
        tLocal4.n30 = g_0000000145D6EF20[nLocal6];
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    }
    tLocal4.n38 = pLocal3->an5C[1] << 6;
    if (nLocal5 > 1)
    {
        for (int nLocal7 = 1; nLocal7 < 16; nLocal7 += nLocal5)
        {
            tLocal4.n2C = g_0000000145D6EED0[nLocal7];
            tLocal4.n30 = g_0000000145D6EF20[nLocal7];
            MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
        }
    }
    return 1;
}
