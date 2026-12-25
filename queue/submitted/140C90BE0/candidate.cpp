// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140C91630(void*, void*, void*);   // 0x0000000140C91630

// 0x0000000140C90BE0
void sub_0000000140C90BE0(void* pArg1, ROOM* hRoom, void* pArg3)
{
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);
    void** pLocal1;
    unsigned int nLocal2;
    DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        sub_0000000140C91630(pArg1, pLocal1[(unsigned long long)nLocal3], pArg3);
    }
}
