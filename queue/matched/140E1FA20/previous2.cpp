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
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0
int sub_0000000140BF76F0(D2GameStrc*, UNIT*, int);   // 0x0000000140BF76F0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
int sub_0000000140E22F10(void*, void*, void*);   // 0x0000000140E22F10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E1FA20
int sub_0000000140E1FA20(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->awSrvMissile[0];
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 0;
    if (!sub_0000000140BF76F0(pArg1, pArg2, nLocal2))
        return 0;
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    int nLocal4;
    int nLocal5;
    if (pLocal3)
    {
        nLocal5 = UnitGetGameX(pLocal3);
        nLocal4 = UnitGetGameY(pLocal3);
    }
    else
    {
        nLocal5 = sub_00000001409F5770(pArg2);
        nLocal4 = sub_00000001409F57A0(pArg2);
    }
    if (nLocal5 == 0 || nLocal4 == 0)
        return 0;
    ROOM* pLocal6 = UnitGetRoom(pArg2);
    pLocal6 = COLLISION_GetRoomBySubTileCoordinates(pLocal6, nLocal5, nLocal4);
    if (DungeonTestRoomTown((Room*)pLocal6))
        return 0;
    int nLocal7 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    if (nLocal7 > 0)
        SUNIT_IterateUnitsOfType(pArg1, 3, pArg2, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E22F10);
    Object_14057F5D0 tLocal8;
    sub_000000014057F5D0(&tLocal8);
    memset(&tLocal8, 0, 152);
    tLocal8.n00 = 33;
    tLocal8.p08 = pArg2;
    tLocal8.n24 = nLocal5;
    tLocal8.n28 = nLocal4;
    tLocal8.n3C = nArg3;
    tLocal8.n40 = nArg4;
    tLocal8.n20 = nLocal2;
    int nLocal9 = UnitGetGameX(pArg2) - nLocal5;
    int nLocal10 = UnitGetGameY(pArg2) - nLocal4;
    tLocal8.n2C = nLocal5 - nLocal10;
    tLocal8.n30 = nLocal4 + nLocal9;
    UNIT* pLocal11 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal8));
    if (pLocal11)
        sub_0000000140AF1DA0(pLocal11, nLocal7);
    tLocal8.n2C = nLocal5 + nLocal10;
    tLocal8.n30 = nLocal4 - nLocal9;
    pLocal11 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal8));
    if (pLocal11)
        sub_0000000140AF1DA0(pLocal11, nLocal7);
    nLocal2 = pLocal1->awSrvMissile[1];
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        return 1;
    tLocal8.n20 = nLocal2;
    tLocal8.n00 = 1;
    tLocal8.n2C = 0;
    tLocal8.n30 = 0;
    pLocal11 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal8));
    if (pLocal11)
        sub_0000000140AF1DA0(pLocal11, nLocal7);
    return 1;
}
