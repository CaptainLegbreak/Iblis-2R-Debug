// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140D95480;
struct Object_140D95480_1;
struct D2GameStrc;
struct Room;
struct Object_140D95480_1
{
    char _unk0x00[0x178];
    int n178;                               // 0x178
};
struct Object_140D95480
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
int sub_000000014090C740(void*);   // 0x000000014090C740
int sub_000000014090C7A0(void*);   // 0x000000014090C7A0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_000000014090D3B0(void*);   // 0x000000014090D3B0
int DUNGEON_GetNumberOfPopulatedRoomsInLevel(unsigned char, void*, int);   // 0x000000014090D4E0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140D95230(void*, void*, void*, int);   // 0x0000000140D95230
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140D99CE0(D2GameStrc*, int);   // 0x0000000140D99CE0
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000140D95480
int sub_0000000140D95480(D2GameStrc* ptGame, Room* pArg2, Object_140D95480_1* pArg3)
{
    if (sub_000000014090C7A0(pArg2))
        return 0;
    int eLevelId = sub_000000014090C740(pArg2);
    Object_140D95480* pLocal1 = (Object_140D95480*)sub_0000000140D99CE0(ptGame, eLevelId);
    if (eLevelId == 0)
        return 0;
    if (sub_000000014090D3B0(pArg2))
        return 0;
#line 2737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(eLevelId < DataTablesGetNumLevels(ptGame->gameVersion));
    if (eLevelId >= DataTablesGetNumLevels(ptGame->gameVersion))
        return 0;
    if (DungeonTestRoomTown(pArg2))
        return 0;
    if (pLocal1->n08 == 0x7FFFFFFF)
    {
        void* pLocal2 = &ptGame->n190;
        void* pLocal3 = *(void**)sub_0000000140BA3D00(pLocal2, (void*)(unsigned long long)(unsigned int)pLocal1->n00);
        unsigned char nLocal4 = ptGame->gameVersion;
        pLocal1->n08 = DUNGEON_GetNumberOfPopulatedRoomsInLevel(nLocal4, pLocal3, eLevelId);
    }
    ++pLocal1->n04;
    if (pArg3->n178 != 0 && sub_0000000140D95230(ptGame, pArg2, pLocal1, pArg3->n178) == 1)
        return 0;
    return 1;
}
