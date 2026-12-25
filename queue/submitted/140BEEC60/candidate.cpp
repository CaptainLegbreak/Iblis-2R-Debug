// Collects the units an area's filter lets through and sorts them.
struct Object_140BF9CF0_1;
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
struct D2AreaSearchStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    int nRange;                             // 0x08
    int dwFilter;                           // 0x0C
};
struct UnitDistance;
struct UnitDistanceSpan
{
    UnitDistance* ptFirst;                  // 0x00
    unsigned long long nCount;              // 0x08

    UnitDistance* begin();   // 0x0000000140C04AC0
    UnitDistance* end();   // 0x0000000140C04B30
};
struct UnitDistanceList
{
    UnitDistanceSpan tSpan;                 // 0x00
};
struct D2AreaCollectStrc
{
    D2AreaSearchStrc* ptSearch;             // 0x00
    UnitDistanceList* ptUnits;              // 0x08
    bool b10;                               // 0x10

    D2AreaCollectStrc();   // 0x0000000140C02770
};
struct D2AuraCallbackStrc;
int sub_0000000140BF9CF0(Object_140BF9CF0_1*, UNIT*);   // 0x0000000140BF9CF0

int sub_00000001403A66D0(int);   // 0x00000001403A66D0
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
void sub_0000000140C02230(UnitDistance* pBegin, UnitDistance* pEnd);   // 0x0000000140C02230

// 0x0000000140BEEC60
void sub_0000000140BEEC60(D2GameStrc* ptGame, UNIT* hUnit, D2AreaSearchStrc* ptSearch, UnitDistanceList* ptUnits)
{
    if (!ptGame || !hUnit)
        return;
    int nX = sub_00000001403A66D0(ptSearch->nX);
    int nY = sub_00000001403A66D0(ptSearch->nY);
    D2AreaCollectStrc tCollect;
    tCollect.ptSearch = ptSearch;
    tCollect.ptUnits = ptUnits;
#line 980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    sub_0000000140BF3D90(ptGame, hUnit, nX, nY, ptSearch->nRange, ptSearch->dwFilter, (void*)&sub_0000000140BF9CF0, &tCollect, 0, (void*)__FILE__, __LINE__);
    sub_0000000140C02230(ptUnits->tSpan.begin(), ptUnits->tSpan.end());
}
