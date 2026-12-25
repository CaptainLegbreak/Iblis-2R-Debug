// Spikes that come out of the floor under a player: they get ready when one steps on them, and then strike him.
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
struct D2CoordStrc
{
    int nX;                                 // 0x000
    int nY;                                 // 0x004
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned char sub_00000001409F4EF0(UNIT*);   // 0x00000001409F4EF0
// iblis: differs the records it takes are written out in this unit
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
UNIT* sub_000000014090E170(ROOM*);   // 0x000000014090E170
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
void OBJEVAL_ApplyTrapObjectDamage(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140F43D80
// iblis: differs the records it takes are written out in this unit
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10

// 0x0000000140E832A0
void D2GAME_SpikeTraps(D2GameStrc* ptGame, UNIT* hObject)
{
    int nMode = UnitGetMode(hObject);
    ROOM* hRoom = UnitGetRoom(hObject);
    unsigned char nState = sub_00000001409F4EF0(hObject);
    int bStrike = 0;
    int bWait = 0;
    switch (nState)
    {
    case 0:
        bWait = 1;
        break;
    case 1:
        bStrike = 1;
        break;
    case 2:
        if (nMode)
        {
            UNITS_ChangeAnimMode(hObject, 0);
            UnitSetObjectInteractType(hObject, 0);
        }
    default:
        EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 3, ptGame->dwGameFrame + 15, 0, 0, 0);
        return;
    }
    D2CoordStrc tCoord;
    UNITS_GetCoords(hObject, &tCoord);
    UNIT* hUnit = sub_000000014090E170(hRoom);
    int bSteppedOn = 0;
    int bStruck = 0;
    while (hUnit)
    {
        int nUnitType = UnitGetType(hUnit);
        int nUnitMode = UnitGetMode(hUnit);
        if (nUnitType == 0 && nUnitMode != 17 && sub_00000001409A26A0(hObject, hUnit) <= 0)
        {
            if (bStrike)
            {
                OBJEVAL_ApplyTrapObjectDamage(ptGame, hObject, hUnit, 0);
                bStruck = 1;
            }
            else
            {
                SUNIT_AttachSound(hObject, 13, nullptr);
                bSteppedOn = 1;
            }
        }
        hUnit = sub_00000001409F4150(hUnit);
    }
    if (bSteppedOn)
    {
        UnitSetObjectInteractType(hObject, 1);
        EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 3, ptGame->dwGameFrame + 25, 0, 0, 0);
        return;
    }
    else if (bStrike)
    {
        if (bStruck == 1)
        {
            UnitSetObjectInteractType(hObject, 2);
            UNITS_ChangeAnimMode(hObject, 1);
        }
        else
        {
            UnitSetObjectInteractType(hObject, 0);
        }
#line 435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 3, 1 + ptGame->dwGameFrame + (sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hObject, __FILE__, __LINE__))->dwFrameCnt[1] >> 8), 0, 0, 0);
        return;
    }
    EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 3, ptGame->dwGameFrame + 15, 0, 0, 0);
}
