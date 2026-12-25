// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct Room;
struct UNIT;

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C9F2D0(D2GameStrc*, UNIT*, UNIT*, UNIT**, UNIT**);   // 0x0000000140C9F2D0
int sub_0000000140D88E00(void*, void*, int);   // 0x0000000140D88E00

// 0x0000000140C9D890
int sub_0000000140C9D890(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = nullptr;
    UNIT* pLocal2 = nullptr;
    sub_0000000140C9F2D0(pArg1, pArg2, pArg3, &pLocal1, &pLocal2);
    if (!pLocal1)
        return 0;
    if (pLocal1 == pLocal2)
        return 0;
    if (!UnitGetType(pLocal1))
    {
        ROOM* pLocal3 = UnitGetRoom(pLocal1);
        if (!pLocal3 || DungeonTestRoomTown((Room*)pLocal3))
            return 0;
    }
    ROOM* pLocal4 = UnitGetRoom(pLocal2);
    if (!pLocal4)
        return 0;
    if (!UnitGetType(pLocal2) && DungeonTestRoomTown((Room*)pLocal4))
        return 0;
    if (!UnitGetType(pLocal1) && !UnitGetType(pLocal2))
        return sub_0000000140D88E00(pLocal1, pLocal2, 8);
    return !sub_0000000140910CB0(pLocal1, pLocal2) ? 1 : 0;
}
