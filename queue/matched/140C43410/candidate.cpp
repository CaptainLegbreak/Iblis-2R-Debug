// 0x0000000140C43410  Source/D2Game/Missiles/MissMode.cpp
// A missile function D2R added: flags the missile (0x1403BD920), runs 0x1405497D0 on its room when quest event 36
// applies (0x140517410), and marks the room as holding a portal.
struct D2GameStrc;
struct D2UnitStrc;
struct D2ActiveRoomStrc;

void sub_0000000140AF2020(D2UnitStrc* pMissile, unsigned char bSet);   // 0x0000000140AF2020
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
int sub_0000000140D9B420(D2GameStrc* pGame, int nQuestId);   // 0x0000000140D9B420
void sub_0000000140E0C960(D2GameStrc* pGame, D2ActiveRoomStrc* pRoom, D2UnitStrc* pMissile);   // 0x0000000140E0C960
void DUNGEON_ToggleHasPortalFlag(D2ActiveRoomStrc* pRoom, int bReset);   // 0x000000014090DBA0

// 0x0000000140C43410
void sub_0000000140C43410(D2GameStrc* pGame, D2UnitStrc* pMissile)
{
    sub_0000000140AF2020(pMissile, 1);
    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(pMissile);
    if (sub_0000000140D9B420(pGame, 36))
    {
        sub_0000000140E0C960(pGame, pRoom, pMissile);
    }

    DUNGEON_ToggleHasPortalFlag(pRoom, 1);
}
