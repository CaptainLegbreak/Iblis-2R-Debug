// Acts on the unit's target when that one is outside town.
struct D2GameStrc;
struct ROOM;
struct Room;
struct UNIT;

UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409D7C20(void*, int);   // 0x00000001409D7C20

// 0x0000000140E2B970
int sub_0000000140E2B970(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
        return 0;
    return sub_00000001409D7C20(hTarget, 0);
}
