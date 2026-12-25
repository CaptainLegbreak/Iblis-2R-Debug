// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;

void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_00000001403F3EC0(void*);   // 0x00000001403F3EC0
// iblis: differs this caller does not show the class behind the pointer
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001403F4090
void sub_00000001403F4090()
{
    ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
    if (!pLocal1)
        return;
    void** pLocal2;
    int nLocal3;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal1, (ROOM***)(&pLocal2), &nLocal3);
    for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        sub_00000001403F3EC0(pLocal2[nLocal4]);
    }
}
