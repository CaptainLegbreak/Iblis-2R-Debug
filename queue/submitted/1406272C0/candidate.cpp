// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct ROOM;
struct Room;
struct UNIT;

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140627190(void*);   // 0x0000000140627190
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860

// 0x00000001406272C0
int sub_00000001406272C0(UNIT* pArg1, void* pArg2)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    UNIT* pLocal2 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal2 || UnitIsDead(pLocal2))
        return 1;
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    if (pLocal3 && DungeonTestRoomTown((Room*)pLocal3))
        return 1;
    int nLocal4 = sub_0000000140AF1860(pArg1);
    if (!pArg2 && nLocal4 & 4)
        return 1;
    if (nLocal4 & 1)
    {
        if (!pArg2 || pArg2 == sub_00000001409E9240((D2DynamicPathStrc*)pLocal1))
            return 1;
        else
            return 0;
    }
    if (nLocal4 & 2)
    {
        if (MISSILE_GetFramesLeft(pArg1) <= 0)
        {
            if (sub_0000000140627190(pArg1))
                return 1;
            else
                return 0;
        }
        else if (nLocal4 & 4)
            return 1;
        else
            return 0;
    }
    return 1;
}
