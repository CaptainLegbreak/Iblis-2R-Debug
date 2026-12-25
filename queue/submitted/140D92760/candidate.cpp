// Gives a town portal the town it leads to, and starts it.
#include "D2Assert.h"

struct D2SeedStrc;
struct Game;
struct ROOM;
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
struct D2ObjectInitStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    ROOM* hRoom;                            // 0x010
    D2SeedStrc* pSeed;                      // 0x018
    D2ObjectsTxt* ptObjectsTxt;             // 0x020
    int nX;                                 // 0x028
    int nY;                                 // 0x02C
};

int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int DUNGEON_GetTownLevelIdFromActNo(unsigned char, unsigned char);   // 0x000000014090D370
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140D92760
void OBJECTS_InitFunction_TownPortal(D2ObjectInitStrc* pObjectParam)
{
    int nLevelId = RoomGetLevelID(pObjectParam->hRoom);
    unsigned char nAct = DrlgGetActNum(pObjectParam->ptGame->gameVersion, nLevelId);
    int eLevelId = DUNGEON_GetTownLevelIdFromActNo(pObjectParam->ptGame->gameVersion, nAct);
#line 1049 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(eLevelId <= 255);
    UnitSetObjectInteractType(pObjectParam->hObject, eLevelId);
    if (UnitGetMode(pObjectParam->hObject) == 1)
    {
        UNITS_BlockCollisionPath(pObjectParam->hObject, pObjectParam->hRoom, pObjectParam->nX, pObjectParam->nY);
        EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (pObjectParam->ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    }
}
