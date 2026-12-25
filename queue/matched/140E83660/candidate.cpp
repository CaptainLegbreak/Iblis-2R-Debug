// The timer of an object that is worked on several times: it hurts those who stand by, and at last drops what it holds.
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
struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    D2SeedStrc* pSeed;                      // 0x018
    int nObjectId;                          // 0x020
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
unsigned char sub_00000001409F4EF0(UNIT*);   // 0x00000001409F4EF0
// iblis: differs the records it takes are written out in this unit
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
D2SeedStrc* OBJRGN_GetObjectControlFromGame(D2GameStrc*, ROOM*);   // 0x0000000140D99D20
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* OBJMODE_DropFromChestTCWithQuality(D2ObjectParamStrc*, int);   // 0x0000000140E81E00
// iblis: differs the records it takes are written out in this unit
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
void OBJMODE_DamagePlayersInRange(D2GameStrc*, UNIT*, D2SeedStrc*);   // 0x0000000140E82F70
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E83660
void OBJMODE_ObjectTimer_RepeatedDrop(D2GameStrc* ptGame, UNIT* hObject)
{
    int nMode = UnitGetMode(hObject);
#line 455 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hObject, __FILE__, __LINE__));
    switch (nMode)
    {
    case 1:
        EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 9, ptGame->dwGameFrame + 10, 0, 0, 0);
        break;
    case 2:
    {
        unsigned char nUses = sub_00000001409F4EF0(hObject);
        ++nUses;
        UnitSetObjectInteractType(hObject, nUses);
        if (nUses > 1)
        {
            D2ObjectParamStrc tParam;
            tParam.ptGame = ptGame;
            tParam.hObject = hObject;
            tParam.hPlayer = nullptr;
            tParam.pSeed = OBJRGN_GetObjectControlFromGame(ptGame, UnitGetRoom(hObject));
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
            tParam.nObjectId = UnitGetClassEx(hObject, __FILE__, __LINE__);
            if (OBJMODE_DropFromChestTCWithQuality(&tParam, 0))
            {
                UNITS_ChangeAnimMode(hObject, 3);
                EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 9, 1 + ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[3] >> 8), 0, 0, 0);
            }
        }
        else
        {
            D2SeedStrc* pSeed = OBJRGN_GetObjectControlFromGame(ptGame, UnitGetRoom(hObject));
            OBJMODE_DamagePlayersInRange(ptGame, hObject, pSeed);
            EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 9, ptGame->dwGameFrame + 25, 0, 0, 0);
        }
        break;
    }
    case 3:
        UNITS_ChangeAnimMode(hObject, 4);
        break;
    }
}
