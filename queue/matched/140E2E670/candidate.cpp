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
struct D2SummonStrc;
struct MissileParams;
struct UNIT;
struct Object_14057F5D0;
struct Object_140E7F720;
struct ROOM;
struct Room;
struct D2SummonStrc
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    short n10;                              // 0x10
    char _unk0x12[0x2];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0xC];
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
    char _unk0x44[0x5C];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short awSrvMissile[1];              // 0x68
    char _unk0x6A[0xA8];
    char c112;                              // 0x112
    char _unk0x113[0x1];
    int n114;                               // 0x114
    char _unk0x118[0x78];
    int a190[1];                        // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20
void sub_0000000140AF2720(void*, int);   // 0x0000000140AF2720
UNIT* sub_0000000140BF2F90(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void sub_0000000140CA9D20(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void sub_0000000140E2A610(void*, void*, void*, int, int, int, int);   // 0x0000000140E2A610
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E7F720(Object_140E7F720*, UNIT*, int, int);   // 0x0000000140E7F720

// 0x0000000140E2E670
int sub_0000000140E2E670(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1;
    int nLocal2;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal2, &nLocal1))
        return 0;
    int nLocal3 = nLocal1;
    int nLocal4 = nLocal2;
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    ROOM* pLocal6 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, nLocal4, nLocal3);
    if (!pLocal6 || DungeonTestRoomTown((Room*)pLocal6))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    D2SkillsTxt* pLocal7 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (nArg3 == 0)
        return 0;
    int nLocal8;
    int nMonster = sub_0000000140BF38C0(pArg2, 0, nArg3, nArg4, &nLocal8, nullptr, nullptr);
#line 2251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    char cLocal9 = pLocal7->c112;
#line 2257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT_TEXT(pLocal7->c112 >= -1 && pLocal7->c112 < DataTablesGetNumPetTypes(pArg1->gameVersion), "ptSkill->bPetType >= -1 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion)");
    if ((unsigned char)cLocal9 < 0 || (unsigned char)cLocal9 >= DataTablesGetNumPetTypes(pArg1->gameVersion))
        cLocal9 = 0;
    D2SummonStrc tLocal10;
    memset(&tLocal10, 0, 48);
    tLocal10.n00 = 9;
    tLocal10.p08 = pArg2;
    tLocal10.n10 = (short)nMonster;
    tLocal10.n14 = 0;
    tLocal10.n18 = nLocal8;
    tLocal10.n1C = nLocal2;
    tLocal10.n20 = nLocal1;
    tLocal10.n24 = (unsigned char)cLocal9;
    tLocal10.n28 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal7->n114, nArg3, nArg4);
    UNIT* pLocal11 = sub_0000000140BF2F90(pArg1, &tLocal10);
    if (!pLocal11)
        return 0;
    int nLocal12 = UnitGetType(pArg2);
    int nLocal13 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x8E9);
    sub_0000000140CC45A0(pArg1, pLocal11, nLocal13, nLocal12, 0, 1);
    sub_0000000140CA9D20(pArg1, pLocal11, 15, 0);
    sub_0000000140E2A610(pArg1, pArg2, pLocal11, nArg3, nArg4, GetUnitCastId(pArg2), 0);
    sub_0000000140E7F720((Object_140E7F720*)pArg1, pLocal11, 0, 9);
    nLocal2 = UnitGetGameX(pLocal11);
    nLocal1 = UnitGetGameY(pLocal11);
    if (!pLocal6 || DungeonTestRoomTown((Room*)pLocal6))
        return 0;
    int nLocal14 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal7->a190[1], nArg3, nArg4) / 2;
    if (nLocal14 <= 1)
        return 1;
#line 2302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT_TEXT(pLocal7->awSrvMissile[0] >= 0 && pLocal7->awSrvMissile[0] < DataTablesGetNumMissileStats(pArg1->gameVersion), "ptSkill->wSrvMissileEx[0] >= 0 && ptSkill->wSrvMissileEx[0] < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (pLocal7->awSrvMissile[0] < 0 || pLocal7->awSrvMissile[0] >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 1;
    Object_14057F5D0 tLocal15;
    sub_000000014057F5D0(&tLocal15);
    memset(&tLocal15, 0, 152);
    tLocal15.n00 = 33;
    tLocal15.p08 = pArg2;
    tLocal15.n24 = nLocal2;
    tLocal15.n28 = nLocal1;
    tLocal15.n3C = nArg3;
    tLocal15.n40 = nArg4;
    tLocal15.n20 = pLocal7->awSrvMissile[0];
    int nLocal16 = UnitGetGameX(pArg2) - nLocal2;
    int nLocal17 = UnitGetGameY(pArg2) - nLocal1;
    if (nLocal16 == 0 && nLocal17 == 0)
        nLocal16 = 1;
    tLocal15.n2C = nLocal2 - nLocal17;
    tLocal15.n30 = nLocal1 + nLocal16;
    UNIT* pLocal18 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal15));
    if (pLocal18)
    {
        sub_0000000140AF1B20(pLocal18, UnitGetIdEx(pLocal11, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x91A));
        sub_0000000140AF2720(pLocal18, nLocal14);
    }
    tLocal15.n2C = nLocal2 + nLocal17;
    tLocal15.n30 = nLocal1 - nLocal16;
    pLocal18 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal15));
    if (pLocal18)
    {
        sub_0000000140AF1B20(pLocal18, UnitGetIdEx(pLocal11, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x923));
        sub_0000000140AF2720(pLocal18, nLocal14);
    }
    return 1;
}
