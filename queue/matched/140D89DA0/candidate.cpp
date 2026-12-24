struct D2MonsterRegionStrc;
struct D2MonsterRegionListStrc { D2MonsterRegionStrc* apRegions[1]; };
// 0x0000000140D89DA0
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc* pList, int nLevelId)
{
    return pList->apRegions[nLevelId];
}
