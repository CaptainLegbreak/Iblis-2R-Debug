// Ends what makes a region a terror zone.
#include "D2Assert.h"

// iblis: std:c++17
struct D2DesecratedMonstersStrc
{
    void* ap00[8];                          // 0x00

    D2DesecratedMonstersStrc();   // 0x0000000140A194A0
};
struct D2DesecratedModsStrc
{
    void* ap000[2];                         // 0x000
    char _unk0x010[0x688];

    D2DesecratedModsStrc();   // 0x0000000140A19250
};
void CopyChildren(void* ptDest, const void* ptSrc);   // 0x0000000140C932D0
// iblis: differs the records it takes are written out in this unit

struct D2DesecratedDataStrc
{
    bool desecrated = false;                // 0x00
    int n04 = -1;                           // 0x04
    int n08 = 1;                            // 0x08
    int n0C = 1;                            // 0x0C
    int n10 = 0;                            // 0x10
    int n14 = 1;                            // 0x14
    int n18 = 0;                            // 0x18
    float f1C = 0.0f;                       // 0x1C
    float f20 = 0.0f;                       // 0x20
    D2DesecratedMonstersStrc t28;           // 0x28
    D2DesecratedModsStrc t68;               // 0x68
    int n700 = 0;                           // 0x700

    D2DesecratedDataStrc& operator=(D2DesecratedDataStrc&& tOther);
    ~D2DesecratedDataStrc();   // 0x0000000140D8B4D0
};
struct D2MonsterRegionStrc
{
    char _unk0x000[0x2E8];
    D2DesecratedDataStrc tDesecratedData;   // 0x2E8
};



// 0x0000000140D8B500
D2DesecratedDataStrc& D2DesecratedDataStrc::operator=(D2DesecratedDataStrc&& tOther)
{
    desecrated = tOther.desecrated;
    n04 = tOther.n04;
    CopyChildren(&n08, &tOther.n08);
    return *this;
}

// 0x0000000140D8A880
void MONSTERREGION_ClearDesecrated(D2MonsterRegionStrc* region)
{
    region->tDesecratedData = D2DesecratedDataStrc{};
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp"
    D2_ASSERT(region->tDesecratedData.desecrated == false);
}
