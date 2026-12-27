// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct ROOM;
struct Room;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void PATH_SetDirection(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014072D890
int sub_000000014072D890(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1 || DungeonTestRoomTown((Room*)pLocal1))
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal2)
        return 0;
    int nMissile = sub_000000014089F2E0(pArg1, nArg2);
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal3 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal2->dwAuraRangeCalc, nArg2, nArg3);
    if (nLocal3 <= 0)
        return 0;
    int nLocal4 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal2->dwAuraRangeCalc, nArg2, 1);
    if (nLocal4 <= 0)
        return 0;
    int nLocal5 = nLocal3 * nLocal3;
    int nLocal6 = nLocal4 * nLocal4;
    int nLocal7 = nLocal3 * 2 + 1;
    int nLocal8 = nLocal5 / nLocal6;
    nLocal8 /= sub_0000000140491090(UNITS_GetSeed(pArg1), 18) + 1;
    int nLocal9 = UnitGetGameX(pArg1);
    int nLocal10 = UnitGetGameY(pArg1);
    Object_14057F5D0 tLocal11;
    sub_000000014057F5D0(&tLocal11);
    memset(&tLocal11, 0, 152);
    tLocal11.n00 = 0x2001;
    tLocal11.p08 = pArg1;
    tLocal11.n20 = nMissile;
    tLocal11.n3C = nArg2;
    tLocal11.n40 = nArg3;
    for (int nLocal12 = 0; nLocal12 < nLocal8; ++nLocal12)
    {
        int nLocal13 = sub_0000000140491100(UNITS_GetSeed(pArg1), nLocal7) - nLocal3;
        int nLocal14 = sub_0000000140491100(UNITS_GetSeed(pArg1), nLocal7) - nLocal3;
        if (nLocal13 * nLocal13 + nLocal14 * nLocal14 < nLocal5)
        {
            tLocal11.n24 = nLocal13 + nLocal9 + 2;
            tLocal11.n28 = nLocal14 + nLocal10 + 2;
            UNIT* pLocal15 = (UNIT*)sub_000000014061AB90(&tLocal11, 0);
            if (pLocal15)
                PATH_SetDirection((D2DynamicPathStrc*)UnitGetPath(pLocal15), sub_0000000140491090(UNITS_GetSeed(pArg1), 64));
        }
    }
    return 1;
}
