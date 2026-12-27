// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct MissileParams;
struct UNIT;
struct Object_14057F5D0;
struct Object_140C9ED20;
struct Object_140E27360;
struct Object_140E27360
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned char an10[1];                  // 0x10
};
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
    char _unk0x44[0x14];
    int n58;                                // 0x58
    char _unk0x5C[0x14];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short awSrvMissile[1];              // 0x68
    char _unk0x6A[0x1A];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x108];
    int an190[1];                           // 0x190
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct UNIT
{
    char _unk0x00[0x70];
    Object_140E27360* pUpdateUnit;      // 0x70
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140899EF0(unsigned char, int);   // 0x0000000140899EF0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_00000001409FE6F0(UNIT*);   // 0x00000001409FE6F0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLS_FindNextAuraTarget(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140C9C6A0(D2GameStrc*, UNIT*, int);   // 0x0000000140C9C6A0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E27360
int sub_0000000140E27360(Object_140C9ED20* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)pArg2, pLocal1->dwAuraRangeCalc, nArg3, nArg4);
    if (pLocal3->nParam1 <= 0)
        return 0;
    int nLocal5 = pLocal3->n30;
    UNIT* pLocal6 = (UNIT*)SUNIT_GetServerUnit(ptGame, pLocal3->n2C, nLocal5);
    if (!pLocal6)
        pLocal6 = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, pArg2, 0, 0, nLocal4, 3, nLocal5, nullptr);
    if (pLocal6)
        sub_00000001409F7A00(pArg2, pLocal6);
    int nLocal7 = 0;
    int nLocal8 = 0;
    if (!D2GAME_GetXAndYFromTargetUnit((D2GameStrc*)ptGame, pArg2, &nLocal7, &nLocal8))
        return 1;
    int nMissile = pLocal1->awSrvMissile[0];
    if (sub_00000001409FE6F0(pArg2) != 1 && pLocal1->awSrvMissile[1] >= 0)
        nMissile = pLocal1->awSrvMissile[1];
#line 898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    int nLocal9 = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)pArg2, pLocal1->an190[1], nArg3, nArg4);
    Object_14057F5D0 tLocal10;
    sub_000000014057F5D0(&tLocal10);
    memset(&tLocal10, 0, 152);
    tLocal10.n00 = 33;
    tLocal10.p08 = pArg2;
    tLocal10.n24 = UnitGetGameX(pArg2);
    tLocal10.n28 = UnitGetGameY(pArg2);
    tLocal10.n3C = nArg3;
    tLocal10.n40 = nArg4;
    tLocal10.n20 = nMissile;
    tLocal10.n2C = nLocal7;
    tLocal10.n30 = nLocal8;
    tLocal10.n70 = 4;
    tLocal10.n74 = nLocal9;
    int nLocal11 = !UnitGetType(pArg2) ? sub_00000001409D68B0(pArg2, nArg3, nArg4) : StatsGetCurrentStat(pArg2, 19, 0);
    if (nLocal11 != 0)
    {
        tLocal10.n00 |= 0x1000;
        tLocal10.n58 = nLocal11;
    }
    MISSILES_CreateMissileFromParams((D2GameStrc*)ptGame, (MissileParams*)(&tLocal10));
    --pLocal3->nParam1;
    if (pLocal3->nParam1 <= 0)
        return 0;
    if (pLocal6)
        nLocal5 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp", 941);
    else
        nLocal5 = -1;
    pLocal6 = (UNIT*)SKILLS_FindNextAuraTarget(ptGame, pArg2, 0, 0, nLocal4, 3, nLocal5, nullptr);
    if (pLocal6)
    {
        pLocal3->n2C = UnitGetType(pLocal6);
        pLocal3->n30 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp", 952);
        unsigned int nLocal12 = 0;
        Object_140E27360* pLocal13 = pArg2->pUpdateUnit;
        nLocal12 = 0;
        for (; nLocal12 < pLocal13->n08; ++nLocal12)
        {
            if (pLocal13->an10[(unsigned long long)nLocal12])
                break;
        }
        int nLocal14 = nLocal12 * (100 - sub_0000000140899EF0(ptGame->gameVersion, nArg3)) / 100;
        sub_0000000140C9C6A0((D2GameStrc*)ptGame, pArg2, nLocal14);
    }
    return 1;
}
