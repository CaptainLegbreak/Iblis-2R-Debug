// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C90A60;
struct ROOM;
struct Object_140C90A60
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int sub_000000014090E0D0(void*);   // 0x000000014090E0D0
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
bool sub_0000000140C837D0(void*);   // 0x0000000140C837D0
void sub_0000000140C91380(void*, void*, void*);   // 0x0000000140C91380

// 0x0000000140C90A60
void sub_0000000140C90A60(Object_140C90A60* pArg1, ROOM* hRoom, void* pArg3)
{
    void* pLocal1 = &pArg1->n190;
    if (!sub_000000014090E0D0(*(void**)sub_0000000140BA3D00(pLocal1, (void*)(unsigned long long)sub_0000000140C837D0(pArg3))))
        return;
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);
    void** pLocal2;
    unsigned int nLocal3;
    DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        sub_0000000140C91380(pArg1, pLocal2[(unsigned long long)nLocal4], pArg3);
    }
}
