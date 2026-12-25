// Starts the three objects that go with the one a player used, and sets when each of them ends.
#include "D2Assert.h"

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
    char _unk0x174[0x1A49C];
    int anObjectGUIDs[3];                   // 0x1A610
    char _unk0x1A61C[0xC];
    int anObjectModes[3];                   // 0x1A628
    int nMainObjectMode;                    // 0x1A634
    int nMainObjectGUID;                    // 0x1A638
    char _unk0x1A63C[0x6C];
    int nStartFrame;                        // 0x1A6A8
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
int UnitGetMode(UNIT* hUnit);   // 0x00000001409F3EF0
// iblis: differs the records it takes are written out in this unit
typedef void (*D2EventFunction)(D2GameStrc* ptGame, UNIT* hUnit, int nEvent, int nParam1, int nParam2);
void sub_0000000140E8AEB0(D2GameStrc* ptGame, UNIT* hUnit, int nEvent, int nParam1, int nParam2);   // 0x0000000140E8AEB0
// iblis: differs the records it takes are written out in this unit

int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
int UNITS_GetFrameCount(UNIT*);   // 0x00000001409F5E30
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140C94690(D2GameStrc*, UNIT*, int, int, D2EventFunction, int, int, int);   // 0x0000000140C94690
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10

// 0x0000000140E87AE0
int OBJECTS_OperateFunction_StartThree(D2ObjectParamStrc* pObjectParam)
{
    D2GameStrc* ptGame = pObjectParam->ptGame;
#line 3485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    ptGame->nMainObjectGUID = UnitGetIdEx(pObjectParam->hObject, __FILE__, __LINE__);
    if (!ptGame->nStartFrame)
        ptGame->nStartFrame = ptGame->dwGameFrame;
    UNIT* ahObjects[3];
    for (int i = 0; i < 3; ++i)
    {
        ahObjects[i] = SUNIT_GetServerUnit(ptGame, 2, ptGame->anObjectGUIDs[i]);
        if (!ahObjects[i])
            return 0;
        DUNGEON_ToggleHasPortalFlag(UnitGetRoom(ahObjects[i]), 0);
        UNITS_ChangeAnimMode(ahObjects[i], 3);
        int nFrames = UNITS_GetFrameCount(ahObjects[i]);
        EVENT_SetEvent((Game *)ptGame, (Unit *)ahObjects[i], 7, ptGame->dwGameFrame + nFrames, 0, 0, 0);
        ptGame->anObjectModes[i] = 3;
        sub_0000000140C94690(ptGame, ahObjects[i], 14, ptGame->dwGameFrame + nFrames, sub_0000000140E8AEB0, i, 0, 0);
    }
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
#line 3515 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
    EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    ptGame->nMainObjectMode = 2;
#line 3520 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
