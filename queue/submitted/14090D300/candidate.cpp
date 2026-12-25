// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Room;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A6350(int);   // 0x00000001409A6350

// 0x000000014090D300
int DungeonTestRoomTown(Room* pArg1)
{
    if (!pArg1)
        return 0;
    return sub_00000001409A6350(DUNGEON_GetLevelIdFromRoom((ROOM*)pArg1));
}
