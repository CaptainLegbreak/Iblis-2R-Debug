// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Room;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
int sub_0000000140511370(int);   // 0x0000000140511370
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4750(void*);   // 0x00000001409F4750
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001403A00E0
int sub_00000001403A00E0(UNIT* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    bool bLocal2 = sub_00000001409F4750(pArg1) && sub_000000014039F820(pLocal1, pArg1, -1) && !DungeonTestRoomTown((Room*)UnitGetRoom(pLocal1));
    int nLocal3 = sub_0000000140511370(UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x1035));
    if (!bLocal2 && nLocal3 > 0)
        return nLocal3;
    int nLocal4 = StatsGetCurrentMaxHP(pArg1);
    if (nLocal4 != 0)
    {
        if (pLocal1 != pArg1)
            nLocal4 = 0x8000;
        int nLocal5 = StatsGetCurrentStat(pArg1, 6, 0);
        return nLocal5 * 100 / nLocal4;
    }
    return 0;
}
