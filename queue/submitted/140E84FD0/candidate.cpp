// Opens a chest a player used: now and then something jumps out of it, and it may have a trap.
#include "D2Assert.h"

struct D2SeedStrc;
struct Game;
struct UNIT;
struct Unit;
// iblis: std:c++17
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ObjectsTxt
{
    char _unk0x000[0x90];
    int nSizeX;                             // 0x090
    int nSizeY;                             // 0x094
    unsigned int dwFrameCnt[8];             // 0x098
    char _unk0x0B8[0x11];
    unsigned char bNoAnimation;             // 0x0C9
    char _unk0x0CA[0x34];
    unsigned char abOperable[8];            // 0x0FE
    char _unk0x106[0x2E];
    int anParams[8];                        // 0x134
};
struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    D2SeedStrc* pSeed;                      // 0x018
    int nObjectId;                          // 0x020
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
UNIT* OBJMODE_DropFromChestTCWithQuality(D2ObjectParamStrc*, int);   // 0x0000000140E81E00
// iblis: differs the records it takes are written out in this unit
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
unsigned int sub_0000000140A3ED60(D2SeedStrc*, int);   // 0x0000000140A3ED60
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E87F70(D2ObjectParamStrc*, unsigned short, int);   // 0x0000000140E87F70
// iblis: differs the records it takes are written out in this unit
unsigned short OBJRGN_GetTrapMonsterId(D2ObjectParamStrc*);   // 0x0000000140D9A190
// iblis: differs the records it takes are written out in this unit
void D2GAME_SetTrapCallback(D2ObjectParamStrc*, unsigned char);   // 0x0000000140E881B0
unsigned char sub_00000001409F4EF0(UNIT*);   // 0x00000001409F4EF0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E84FD0
int OBJECTS_OperateFunction_ChestWithMonster(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    if (!OBJMODE_DropFromChestTCWithQuality(pObjectParam, 0))
        return 1;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    if (sub_0000000140A3ED60(pObjectParam->pSeed, 10000) >> 13)
        sub_0000000140E87F70(pObjectParam, OBJRGN_GetTrapMonsterId(pObjectParam), 8);
    D2GAME_SetTrapCallback(pObjectParam, sub_00000001409F4EF0(pObjectParam->hObject) & ~0x80);
#line 2465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
