// Psychic Hammer's start function: needs a target, a player or a monster, and neither side in town.
struct D2GameStrc;
struct ROOM;
struct Room;
struct UNIT;

UNIT* Validate(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140C9B350
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140E48080
int SKILLS_SrvSt22_PsychicHammer(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(hUnit)) || DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
        return 0;
    switch (UnitGetType(hTarget))
    {
    case 0:
    case 1:
        break;
    default:
        return 0;
    }
    return 1;
}
