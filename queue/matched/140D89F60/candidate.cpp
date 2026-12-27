// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct ROOM;
struct UNIT;
struct D2MonsterRegionStrc
{
    char _unk0x00[0x2CC];
    int n2CC;                           // 0x2CC
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
void MonsterSetSummonerFlag(UNIT*, unsigned short, int);   // 0x0000000140E03CA0

// 0x0000000140D89F60
void MonsterRegion_IncSpawnCount(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (nArg4)
    {
        MonsterSetSummonerFlag((UNIT*)pArg3, 2, 1);
        return;
    }
    D2MonsterRegionStrc* pLocal1 = (D2MonsterRegionStrc*)sub_0000000140D89DA0((D2MonsterRegionListStrc*)pArg1, RoomGetLevelID((ROOM*)pArg2));
    ++pLocal1->n2CC;
}
