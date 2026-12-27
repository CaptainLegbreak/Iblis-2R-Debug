// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2SeedStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x1D8];
    void* ap1D8[1];                         // 0x1D8
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x2D4];
    int n2D4;                               // 0x2D4
};

int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0

// 0x0000000140ECF9B0
int sub_0000000140ECF9B0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = RoomGetLevelID(UnitGetRoom(pArg2));
    D2MonsterRegionStrc* pLocal2 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->ap1D8[0]), nLocal1);
    if (pLocal2->n2D4 < 0)
    {
        if (nLocal1 < 40)
            pLocal2->n2D4 = 0;
        else
            pLocal2->n2D4 = sub_000000014065B080(UNITS_GetSeed(pArg2), 0, 3);
    }
    return pLocal2->n2D4;
}
