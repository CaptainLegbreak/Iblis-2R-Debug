// The first unit a search around a unit's place finds.
struct D2AreaPlaceStrc;
struct ROOM;
struct UNIT;
struct D2RoomPositionStrc
{
    ROOM* hRoom;                            // 0x00
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
    D2RoomPositionStrc();   // 0x0000000140C026A0
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140BF8DB0(UNIT*, UNIT*, D2AreaPlaceStrc*, int);   // 0x0000000140BF8DB0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF3CB0
int sub_0000000140BF3CB0(UNIT* hUnit, UNIT* hTarget, int nRange)
{
    D2RoomPositionStrc tPosition;
    tPosition.hRoom = UnitGetRoom(hUnit);
    tPosition.nX = UnitGetGameX(hUnit);
    tPosition.nY = UnitGetGameY(hUnit);
    return sub_0000000140BF8DB0(hUnit, hTarget, (D2AreaPlaceStrc*)&tPosition, nRange);
}
