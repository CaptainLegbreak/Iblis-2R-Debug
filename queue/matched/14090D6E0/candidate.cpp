// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140B4DBD0(void*, int, int);   // 0x0000000140B4DBD0

// 0x000000014090D6E0
int sub_000000014090D6E0(ROOM* pArg1, int nArg2, int nArg3)
{
    pArg1 = COLLISION_GetRoomBySubTileCoordinates(pArg1, nArg2, nArg3);
    if (!pArg1)
        return 0;
    ROOM* pLocal1 = pArg1;
    return sub_0000000140B4DBD0(pLocal1->p18, nArg2, nArg3);
}
