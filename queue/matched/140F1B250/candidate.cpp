// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs this caller does not show the class behind the pointer
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140F1B250
int sub_0000000140F1B250(void* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1 && DUNGEON_GetLevelIdFromRoom(pLocal1) == 39)
        sub_00000001409A5220(sub_0000000140BC9360(pArg1, pArg2), 4, 10);
    return 0;
}
