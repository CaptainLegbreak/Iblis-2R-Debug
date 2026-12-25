// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090B890;
struct Object_14090B9F0;
struct Object_1404B3A20;
struct Object_1404B3A20_1;
struct Object_1404B3A20_2;
struct Object_1404B3A20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x18];
};
struct Object_1404B3A20_1
{
    long long _unk0x00[9];
};
struct Object_1404B3A20_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0

// 0x00000001404B3A20
void* UNITSND_FindFloorTileAt(void* pArg1, int nArg2, int nArg3)
{
    Object_1404B3A20 tLocal1;
    sub_000000014090B9F0((Object_14090B9F0*)pArg1, &tLocal1);
    int nLocal2 = (nArg2 - tLocal1.n00) / 5;
    int nLocal3 = (nArg3 - tLocal1.n04) / 5;
    int nLocal5;
    void* pLocal4 = DungeonGetRoomFloorTiles((Object_14090B890*)pArg1, &nLocal5);
    unsigned int nLocal6 = 0;
    for (; nLocal6 < (unsigned int)nLocal5; ++nLocal6)
    {
        Object_1404B3A20_2* pLocal7 = (Object_1404B3A20_2*)(&((Object_1404B3A20_1*)pLocal4)[nLocal6]);
        if (pLocal7->n08 == nLocal2 && pLocal7->n0C == nLocal3)
        {
            return pLocal7;
        }
    }
    return 0;
}
