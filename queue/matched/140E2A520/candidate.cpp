// Says whether a curse may take a target: a living monster that can think, an enemy, out of town.
struct D2GameStrc;
struct ROOM;
struct Room;
struct UNIT;

int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
bool sub_00000001409F6620(UNIT*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140E2A520
int sub_0000000140E2A520(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget)
{
    if (!hTarget)
        return 0;
    if (sub_00000001409136A0(hTarget))
        return 0;
    if (!sub_00000001409F6620(hTarget, true, true, true, true))
        return 0;
    if (UnitIsDead(hTarget))
        return 0;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
        return 0;
    if (!sub_0000000140C9D9E0(ptGame, hUnit, hTarget))
        return 0;
    return 1;
}
