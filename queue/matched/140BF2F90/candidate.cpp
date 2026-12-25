// Creates the monster a summon asks for, as its owner's minion, with its AI and its first events.
#include "D2Assert.h"

struct Game;
struct Object_140BFC330;
struct D2AiControlStrc;
struct ROOM;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x000[0x170];
    int dwGameFrame;                        // 0x170
};
struct D2SummonStrc
{
    int nFlags;                             // 0x00
    UNIT* hOwner;                           // 0x08
    short nMonster;                         // 0x10
    int nMonAI;                             // 0x14
    int nMonMode;                           // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
};
enum
{
    UNIT_STATE_UNINTERRUPTABLE = 54
};

int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void sub_0000000140BFC330(D2GameStrc*, Object_140BFC330*, UNIT*);   // 0x0000000140BFC330
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
void sub_0000000140E03D20(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140BF2F90
UNIT* sub_0000000140BF2F90(D2GameStrc* ptGame, D2SummonStrc* ptSummon)
{
    ROOM* hRoom = nullptr;
    UNIT* hPet = nullptr;
    int nX;
    int nY;
    if (ptSummon->nFlags & 1)
    {
        nX = ptSummon->nX;
        nY = ptSummon->nY;
    }
    else
    {
        D2GAME_GetXAndYFromTargetUnit(ptGame, ptSummon->hOwner, &nX, &nY);
    }
    hRoom = UnitGetRoom(ptSummon->hOwner);
    hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nX, nY);
    if (!hRoom)
        return nullptr;
    hPet = (UNIT*)sub_0000000140CA3EF0(ptGame, hRoom, nX, nY, ptSummon->nMonster, ptSummon->nMonMode, -1, 0x42);
    if (!hPet && !(ptSummon->nFlags & 4))
        hPet = (UNIT*)sub_0000000140CA3EF0(ptGame, hRoom, nX, nY, ptSummon->nMonster, ptSummon->nMonMode, 4, 0x42);
    if (!hPet)
        return nullptr;
    sub_0000000140BFC330(ptGame, (Object_140BFC330*)ptSummon, hPet);
    sub_00000001409F4550(hPet, 1);
    int nOwnerType = UnitGetType(ptSummon->hOwner);
#line 4608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nOwnerId = UnitGetIdEx(ptSummon->hOwner, __FILE__, __LINE__);
    sub_0000000140CC45A0(ptGame, hPet, nOwnerId, nOwnerType, 0, 0);
#line 4612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(!StatsGetState(hPet, UNIT_STATE_UNINTERRUPTABLE));
    int nMonAI = ptSummon->nMonAI;
    D2AiControlStrc* ptAiControl = CMNACCESS_GetMonsterUnk30(hPet);
    sub_0000000140CC00A0(ptGame, hPet, ptAiControl, nMonAI);
    sub_0000000140E03D20(ptGame, hPet, 0);
    EVENT_DeleteEvent(ptGame, hPet, 2, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hPet, 2, ptGame->dwGameFrame + 25, 0, 0, 0);
    return hPet;
}
