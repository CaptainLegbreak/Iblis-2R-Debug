// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D86FF0(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void sub_0000000140EAC880(void*, void*, void*);   // 0x0000000140EAC880

// 0x0000000140EAC9A0
int sub_0000000140EAC9A0(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2 && DUNGEON_GetLevelIdFromRoom(pLocal2) == 73 && !sub_00000001409A5180(pLocal1, 14, 0) && !sub_00000001409A5180(pLocal1, 14, 3) && !sub_00000001409A5180(pLocal1, 14, 4) && !sub_00000001409A5180(pLocal1, 14, 5))
    {
        sub_00000001409A5220(pLocal1, 14, 5);
        unsigned short nLocal3 = sub_0000000140C9E490(pArg2);
        if (nLocal3 != 0xFFFF)
            sub_0000000140D86FF0(pArg1, nLocal3, (void*)sub_0000000140EAC880, nullptr);
    }
    return 0;
}
