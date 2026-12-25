// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Room;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
int sub_00000001403A00E0(UNIT*);   // 0x00000001403A00E0
int sub_0000000140511370(int);   // 0x0000000140511370
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140407690
int sub_0000000140407690(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    if (pArg1 && UnitGetType(pArg1) == 1 && !sub_00000001409F67C0(pArg1))
    {
        nLocal1 = nArg3;
        int nLocal2 = nArg2;
        UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
        bool bLocal4 = sub_00000001409F4750(pArg1) && sub_000000014039F820(pLocal3, pArg1, -1) && !DungeonTestRoomTown((Room*)UnitGetRoom(pLocal3));
        int nLocal5 = sub_0000000140511370(UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 347));
        if (!bLocal4 && nLocal5 > 0)
            nLocal2 = nLocal5 * nArg2 / 100;
        else
            nLocal2 = sub_00000001403A00E0(pArg1) * nArg2 / 100;
        nLocal1 = (nLocal2 > nArg3 ? nLocal2 : nArg3) < nArg2 ? nLocal2 > nArg3 ? nLocal2 : nArg3 : nArg2;
    }
    return nLocal1;
}
