// Moves a follower to a free place by its leader.
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* DUNGEON_GetRoomCoordListAtSubtile(ROOM*, int, int);   // 0x000000014090D750
// iblis: differs the records it takes are written out in this unit
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140D8C3A0(D2GameStrc*, ROOM*, void*, int, int*, int*, int);   // 0x0000000140D8C3A0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140ADECE0(unsigned char, unsigned short);   // 0x0000000140ADECE0
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int PlayerTrackMovement_ValidateMove(D2GameStrc*, UNIT*, ROOM*, int, int, int, int);   // 0x0000000140C9DF60
D2ItemCellStrc sub_00000001409F7610(UNIT*);   // 0x00000001409F7610
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A35850(ROOM*, int, int, int, int);   // 0x0000000140A35850
// iblis: differs the records it takes are written out in this unit
int PATH_GetUnitCollisionPattern(UNIT*);   // 0x00000001409E9F90
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140E8EEB0
int AIUTIL_TeleportToUnit(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hMinion)
{
    bool bMoved = false;
    ROOM* hRoom = UnitGetRoom(hUnit);
    void* pCoordList = DUNGEON_GetRoomCoordListAtSubtile(hRoom, UnitGetGameX(hUnit), UnitGetGameY(hUnit));
    int nX;
    int nY;
#line 1817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    if (sub_0000000140D8C3A0(ptGame, hRoom, pCoordList, sub_0000000140ADECE0(ptGame->gameVersion, (unsigned short)UnitGetClassEx(hMinion, __FILE__, __LINE__)), &nX, &nY, 0))
    {
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nX, nY);
        if (hRoom)
            bMoved = PlayerTrackMovement_ValidateMove(ptGame, hMinion, hRoom, nX, nY, 0, 0) ? true : false;
    }
    if (!bMoved)
    {
        D2ItemCellStrc tCell = sub_00000001409F7610(hUnit);
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, tCell.nX, tCell.nY);
        if (hRoom)
        {
            bMoved = PlayerTrackMovement_ValidateMove(ptGame, hMinion, hRoom, tCell.nX, tCell.nY, 0, 0) ? true : false;
            if (!bMoved && !sub_0000000140A35850(hRoom, tCell.nX, tCell.nY, PATH_GetUnitCollisionPattern(hMinion), 0xC01))
            {
                int bForce = 1;
                bMoved = PlayerTrackMovement_ValidateMove(ptGame, hMinion, hRoom, tCell.nX, tCell.nY, bForce, 0) ? true : false;
            }
        }
    }
    if (bMoved)
    {
        sub_00000001409F5BD0(hMinion, 1);
        sub_0000000140CC9980(ptGame, hMinion, 5);
        return 1;
    }
    return 0;
}
