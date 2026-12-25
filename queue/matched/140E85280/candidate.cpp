// Opens the portal of the Arcane Sanctuary, or takes the player through it.
struct D2SeedStrc;
struct Game;
struct ROOM;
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
int RoomGetLevelID(void*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void LEVEL_WarpUnit(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C8F4B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140EA16C0(D2GameStrc*, int);   // 0x0000000140EA16C0

// 0x0000000140E85280
int OBJECTS_OperateFunction_ArcanePortal(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) != 0 && UnitGetMode(pObjectParam->hObject) != 2)
        return 0;
    int nLevelId = RoomGetLevelID(UnitGetRoom(pObjectParam->hObject));
    if (nLevelId != 54 && nLevelId != 74)
        return 0;
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
        EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        return 1;
    }
    if (nLevelId == 54)
        LEVEL_WarpUnit(pObjectParam->ptGame, pObjectParam->hPlayer, 74, 11);
    else
        LEVEL_WarpUnit(pObjectParam->ptGame, pObjectParam->hPlayer, 54, 0);
    sub_0000000140EA16C0(pObjectParam->ptGame, nLevelId);
    return 1;
}
