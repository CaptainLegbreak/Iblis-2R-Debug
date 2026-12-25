// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_00000001403F3900(void*);   // 0x00000001403F3900
// iblis: differs this caller does not show the class behind the pointer
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150

// 0x00000001403F3B00
void sub_00000001403F3B00()
{
    ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
    if (!pLocal1)
        return;
    void* pLocal2;
    unsigned int nLocal3;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal1, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal1);
        while (pLocal5)
        {
            if (UnitGetType(pLocal5) == 5)
                sub_00000001403F3900(pLocal5);
            pLocal5 = sub_00000001409F4150(pLocal5);
        }
    }
}
