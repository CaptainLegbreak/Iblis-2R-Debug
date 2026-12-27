// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct Game;
struct MissileParams;
struct Object_14057F5D0;
struct Object_140EB32D0;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140EB32D0
{
    char _unk0x00[0x98];
    unsigned int an98[1];                   // 0x98
};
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
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140AE5EE0(ROOM*, int, int);   // 0x0000000140AE5EE0
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140EB32D0
void sub_0000000140EB32D0(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* hStairs = (UNIT*)sub_0000000140AE5EE0(UnitGetRoom(pArg2), 2, 386);
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp"
    D2_ASSERT(hStairs);
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 0x420;
    tLocal1.n20 = 368;
    tLocal1.p08 = pArg2;
    tLocal1.p10 = pArg2;
    tLocal1.n2C = UnitGetGameX(hStairs);
    tLocal1.n30 = UnitGetGameY(hStairs);
    tLocal1.n40 = 1;
    tLocal1.n68 = -1;
    UNIT* pLocal2 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal1));
    if (pLocal2)
    {
        sub_0000000140AF1B20(pLocal2, UnitGetIdEx(hStairs, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp", 160));
        ROOM* pLocal3 = UnitGetRoom(hStairs);
        DUNGEON_ToggleHasPortalFlag(pLocal3, 0);
        return;
    }
    if (!UnitGetMode((UNIT const*)hStairs))
    {
        UNITS_ChangeAnimMode(hStairs, 1);
        Object_140EB32D0* pLocal4 = (Object_140EB32D0*)sub_0000000140A82780(pArg1->gameVersion, 386);
        EVENT_SetEvent((Game*)pArg1, (Unit*)hStairs, 1, (pLocal4->an98[1] >> 8) + pArg1->nFrame, 0, 0, 0);
    }
}
