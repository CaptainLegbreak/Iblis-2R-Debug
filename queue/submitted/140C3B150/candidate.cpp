// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct ROOM;
struct Room;
struct UNIT;

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
unsigned short sub_00000001409E9C70(void*);   // 0x00000001409E9C70
// iblis: differs the class name of a placeholder constructor is not the function's name
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860
int MISSMODE_FindGuidedMissileTarget(void*, void*);   // 0x0000000140C3B000
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140C3B150
int sub_0000000140C3B150(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (DungeonTestRoomTown((Room*)pLocal1))
        return 1;
    int nLocal2 = sub_0000000140AF1860(pArg2);
    if (!pArg3 && nLocal2 & 4)
        return 1;
    D2DynamicPathStrc* pLocal3 = sub_00000001409F41F0(pArg2);
    unsigned short nLocal4 = sub_00000001409E9C70(pLocal3);
    if (!pArg3 && nLocal4 & 4)
        return 1;
    if (nLocal2 & 1)
    {
        if (!pArg3 || pArg3 == Validate(pArg1, pArg2))
            return 3;
        else
            return 4;
    }
    if (nLocal2 & 2)
    {
        if (MISSILE_GetFramesLeft(pArg2) <= 0)
        {
            if (MISSMODE_FindGuidedMissileTarget(pArg1, pArg2))
                return 1;
            else
                return 4;
        }
        else if (nLocal2 & 4)
            return 3;
        else
            return 4;
    }
    return 3;
}
