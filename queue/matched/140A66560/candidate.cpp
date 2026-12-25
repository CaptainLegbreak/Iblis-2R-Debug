// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A66560;
struct ROOM;
struct Object_140A66560
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x18];
    ROOM* p20;                              // 0x20
    char _unk0x28[0xC];
    int n34;                                // 0x34
    char _unk0x38[0x10];
    int n48;                                // 0x48
};

int sub_000000014090DEA0(ROOM*, int, int);   // 0x000000014090DEA0
void sub_0000000140A664C0(void*, void*);   // 0x0000000140A664C0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140A66560
void sub_0000000140A66560(Object_140A66560* pArg1, ROOM* pArg2)
{
    unsigned short nLocal1 = (unsigned short)(pArg1->n00 >> 16);
    unsigned short nLocal2 = (unsigned short)(pArg1->n04 >> 16);
    if (!sub_000000014090DEA0(pArg1->p20, nLocal1, nLocal2))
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
