// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2MonsterModeEvent;
struct Defaults_140377340_1404118E0;
struct UNIT;
struct D2SkillsTxt;
struct Object_140E50440_1;
struct ROOM;
struct Room;
struct Unit;
struct Object_140E50440_1
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    short n10;                              // 0x10
    short _unk0x12;
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];               // 0x24
    char _unk0x25[0xED];
    char c112;                              // 0x112
    char _unk0x113[0x1];
    int n114;                               // 0x114
};
struct D2MonsterModeEvent
{
    void* _unk0x00[7];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF2F90(void*, void*);   // 0x0000000140BF2F90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs the types here are placeholders, and the code is the same
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140E2A610(void*, void*, void*, int, int, int, int);   // 0x0000000140E2A610
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E2B150(Defaults_140377340_1404118E0*, Unit*, Unit*, int, int);   // 0x0000000140E2B150
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E50440
void* sub_0000000140E50440(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6, int nArg7)
{
    int nLocal1;
    int nLocal2 = sub_0000000140BF38C0(pArg2, 0, nArg6, nArg7, &nLocal1, nullptr, nullptr);
#line 1670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetMonsterCount(pArg1->gameVersion), "nMonster >= 0 && nMonster < DataTablesGetMonsterCount(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetMonsterCount(pArg1->gameVersion))
        return nullptr;
    int nLocal3 = pArg5->c112;
#line 1677 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion), "nPetType >= 0 && nPetType < DataTablesGetNumPetTypes(ptGame->gameVersion)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumPetTypes(pArg1->gameVersion))
        nLocal3 = 0;
    int nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pArg5->n114, nArg6, nArg7);
    if (nArg3 == 0 || nArg4 == 0)
    {
        nArg3 = UnitGetGameX(pArg2);
        nArg4 = UnitGetGameY(pArg2);
    }
    while (UnitGetType(pArg2) == 1)
    {
        pArg2 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
#line 1694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        D2_ASSERT_TEXT(pArg2, "hUnit");
        if (!pArg2)
            return nullptr;
    }
    if ((nArg3 == 0 || nArg4 == 0) && !D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nArg3, &nArg4))
        return nullptr;
    int nLocal5 = nArg4;
    int nLocal6 = nArg3;
    ROOM* pLocal7 = UnitGetRoom(pArg2);
    ROOM* pLocal8 = COLLISION_GetRoomBySubTileCoordinates(pLocal7, nLocal6, nLocal5);
    if (!pLocal8)
        return nullptr;
    if (!(pArg5->a24[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal8))
        return nullptr;
    Object_140E50440_1 tLocal9;
    memset(&tLocal9, 0, 48);
    tLocal9.n00 = 1;
    tLocal9.p08 = pArg2;
    tLocal9.n10 = (short)nLocal2;
    tLocal9.n14 = 0;
    tLocal9.n18 = nLocal1;
    tLocal9.n24 = nLocal3;
    tLocal9.n28 = nLocal4;
    tLocal9.n1C = nArg3;
    tLocal9.n20 = nArg4;
    Unit* pLocal10 = (Unit*)sub_0000000140BF2F90(pArg1, &tLocal9);
    if (!pLocal10)
        return nullptr;
    sub_0000000140C9E540(pLocal10, 2, 1);
    sub_0000000140E2B150((Defaults_140377340_1404118E0*)pArg1, (Unit*)pArg2, pLocal10, 0, nArg7);
    sub_0000000140E2A610(pArg1, pArg2, pLocal10, nArg6, nArg7, GetUnitCastId(pArg2), 0);
    D2MonsterModeEvent tLocal11;
    MONSTERMODE_GetModeChangeInfo((UNIT*)pLocal10, nLocal1, &tLocal11);
    D2GAME_ModeChange(pArg1, &tLocal11, 1);
    return pLocal10;
}
