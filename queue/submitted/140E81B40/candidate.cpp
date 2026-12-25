// Opens the great chest: it drops three times, and two each of the two kinds of runes or gems that belong to it.
#include "D2Assert.h"

struct D2SeedStrc;
struct Game;
struct UNIT;
struct Unit;
// iblis: std:c++17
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
struct D2CoordStrc
{
    int nX;                                 // 0x000
    int nY;                                 // 0x004
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
UNIT* OBJMODE_DropFromChestTCWithQuality(D2ObjectParamStrc*, int);   // 0x0000000140E81E00
// iblis: differs the records it takes are written out in this unit
int sub_0000000140C0AA10(UNIT*);   // 0x0000000140C0AA10
void UnitSetTickCount(UNIT*, int);   // 0x00000001409F5480
// iblis: differs the records it takes are written out in this unit
UNIT* D2GAME_DropItemAtUnit(D2GameStrc*, UNIT*, int, int*, UNIT*, int, int);   // 0x0000000140C07240
// iblis: differs the records it takes are written out in this unit
int sub_0000000140C0AAF0(UNIT*);   // 0x0000000140C0AAF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E81B40
void OBJMODE_OpenSparklyChest(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
        D2CoordStrc tCoord;
        UNITS_GetCoords(pObjectParam->hObject, &tCoord);
        int nQuality = 4;
        OBJMODE_DropFromChestTCWithQuality(pObjectParam, nQuality);
        OBJMODE_DropFromChestTCWithQuality(pObjectParam, nQuality);
        OBJMODE_DropFromChestTCWithQuality(pObjectParam, nQuality);
        int dwCode = sub_0000000140C0AA10(pObjectParam->hObject);
        int nItemLevel;
#line 1173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        D2_ASSERT(dwCode);
        UnitSetTickCount(pObjectParam->hObject, dwCode);
        D2GAME_DropItemAtUnit(pObjectParam->ptGame, pObjectParam->hObject, 2, &nItemLevel, nullptr, -1, 1);
        D2GAME_DropItemAtUnit(pObjectParam->ptGame, pObjectParam->hObject, 2, &nItemLevel, nullptr, -1, 1);
        dwCode = sub_0000000140C0AAF0(pObjectParam->hObject);
#line 1178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        D2_ASSERT(dwCode);
        UnitSetTickCount(pObjectParam->hObject, dwCode);
        D2GAME_DropItemAtUnit(pObjectParam->ptGame, pObjectParam->hObject, 2, &nItemLevel, nullptr, -1, 1);
        D2GAME_DropItemAtUnit(pObjectParam->ptGame, pObjectParam->hObject, 2, &nItemLevel, nullptr, -1, 1);
        if (ptObjectsTxt->abOperable[1])
        {
            UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
            EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        }
        else
        {
            UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
        }
    }
}
