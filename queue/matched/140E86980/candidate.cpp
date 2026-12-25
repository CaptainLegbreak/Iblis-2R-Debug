// Gives a player the waypoint he used and shows him where he can go from it.
struct D2ClientStrc;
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
int WaypointRecordConvertLevelId(unsigned char, int, unsigned short*);   // 0x0000000140B2B620
void* sub_0000000140BC35A0(D2GameStrc*, UNIT*);   // 0x0000000140BC35A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B2B330(void*, unsigned short);   // 0x0000000140B2B330
void sub_0000000140C79DC0(D2ClientStrc*, int, int);   // 0x0000000140C79DC0
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140C79D60(D2ClientStrc*, void*);   // 0x0000000140C79D60
// iblis: differs the records it takes are written out in this unit
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E86980
int OBJECTS_OperateFunction23_Waypoint(D2ObjectParamStrc* pObjectParam)
{
    if ((unsigned int)UnitGetMode(pObjectParam->hObject) > 2)
        return 0;
    int nLevelId = RoomGetLevelID(UnitGetRoom(pObjectParam->hObject));
    unsigned short nWaypoint;
    if (!WaypointRecordConvertLevelId(pObjectParam->ptGame->gameVersion, nLevelId, &nWaypoint) || nWaypoint >= 112)
        return 0;
    void* pWaypoints = sub_0000000140BC35A0(pObjectParam->ptGame, pObjectParam->hPlayer);
    sub_0000000140B2B330(pWaypoints, nWaypoint);
    sub_0000000140C79DC0(UnitGetClient(pObjectParam->hPlayer), nLevelId, 0);
    sub_0000000140C79D60(UnitGetClient(pObjectParam->hPlayer), pWaypoints);
    if (UnitGetMode(pObjectParam->hObject))
        return 1;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
#line 3100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
    EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    return 1;
}
