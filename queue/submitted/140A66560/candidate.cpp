// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct ROOM;
struct D2DynamicPathStrc
{
    unsigned int dwPrecisionX;          // 0x00
    unsigned int dwPrecisionY;          // 0x04
    char _unk0x08[0x18];
    ROOM* p20;                              // 0x20
    char _unk0x28[0xC];
    int n34;                                // 0x34
    char _unk0x38[0x10];
    int n48;                                // 0x48
};

int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0
void sub_0000000140A664C0(void*, void*);   // 0x0000000140A664C0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140A66560
void sub_0000000140A66560(D2DynamicPathStrc* pArg1, ROOM* pArg2)
{
    unsigned short nLocal1 = (unsigned short)(pArg1->dwPrecisionX >> 16);
    unsigned short nLocal2 = (unsigned short)(pArg1->dwPrecisionY >> 16);
    if (!DungeonTestRoomGame(pArg1->p20, nLocal1, nLocal2))
    {
        ROOM* pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pArg1->p20, nLocal1, nLocal2);
        if (!pLocal3 && pArg2)
            pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pArg2, nLocal1, nLocal2);
        if (!pLocal3 && pArg1->n48 & 0x40000)
        {
            pArg1->n34 = 0;
            return;
        }
        sub_0000000140A664C0(pArg1, pLocal3);
    }
}
