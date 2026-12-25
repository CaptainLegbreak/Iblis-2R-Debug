// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140E17E40(void*, void*, void*);   // 0x0000000140E17E40

// 0x0000000140E180B0
int sub_0000000140E180B0(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 40, 0) == 1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2)
    {
        pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
        if (DUNGEON_GetLevelIdFromRoom(pLocal2) == 132 && !sub_00000001409A5180(pLocal1, 40, 0) && !sub_00000001409A5180(pLocal1, 40, 1))
            sub_0000000140E17E40(pArg1, pArg2, pLocal1);
    }
    return 0;
}
