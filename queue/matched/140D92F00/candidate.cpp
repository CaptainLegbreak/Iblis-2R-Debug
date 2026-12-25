// Starts an object that opens by itself, and has it checked again a little later.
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

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140D92F00
void OBJECTS_InitFunction_OpenAndCheck(D2ObjectInitStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 7, pObjectParam->ptGame->dwGameFrame + 27, 0, 0, 0);
        EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (pObjectParam->ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    }
}
