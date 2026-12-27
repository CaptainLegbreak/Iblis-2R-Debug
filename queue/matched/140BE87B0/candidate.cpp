// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct Room;
struct UNIT;

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void UNITS_SetUsedSkill(void*, void*, int);   // 0x00000001409F6540
// iblis: differs the object is seen here through a placeholder type of this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int SUNIT_SetCombatMode(D2GameStrc*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9BBE0(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0

// 0x0000000140BE87B0
void PLRMODE_StartXY_Neutral(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal1)
    {
        if (DungeonTestRoomTown((Room*)pLocal1))
        {
            nArg3 = 5;
        }
        else
        {
            nArg3 = 1;
        }
    }
    sub_0000000140C9BBE0((D2GameStrc*)pArg1, (UNIT*)pArg2);
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, pArg2, nArg3);
    UNITS_SetUsedSkill(pArg2, 0, -1);
}
