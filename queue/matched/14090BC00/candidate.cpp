// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090BC00;
struct ROOM;
struct Object_14090BC00
{
    char _unk0x00[0x18];
    ROOM* p18;                              // 0x18
};
struct ROOM
{
    char _unk0x00[0xB8];
    ROOM* pB8;                              // 0xB8
};

int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0

// 0x000000014090BC00
void* sub_000000014090BC00(Object_14090BC00* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return nullptr;
    Object_14090BC00* pLocal1 = pArg1;
    ROOM* pLocal2 = pLocal1->p18;
    while (pLocal2)
    {
        if (DungeonTestRoomGame(pLocal2, nArg2, nArg3))
            return pLocal2;
        pLocal2 = pLocal2->pB8;
    }
    return nullptr;
}
