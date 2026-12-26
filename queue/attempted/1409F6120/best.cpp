// Makes a unit of a kind from the pool, empty but for its kind and the version of the game.
// iblis: std:c++17
// iblis: std:c++17
enum D2UnitType
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct D2MonsterDataStrc
{
    int an00[2] = {};                       // 0x00
    int an08[4] = {};                       // 0x08
    int an18[5] = {};                       // 0x18
    int n2C = -1;                           // 0x2C
    int an30[18] = {};                      // 0x30
    bool b78 = false;                       // 0x78
    bool b79 = false;                       // 0x79
    int n7C = 0;                            // 0x7C
    bool b80 = false;                       // 0x80
    int n84 = 0;                            // 0x84
    bool b88 = false;                       // 0x88
    bool b89 = false;                       // 0x89
    int n8C = 0;                            // 0x8C
    int n90 = 0;                            // 0x90
    int n94 = 0;                            // 0x94
    int n98 = 0;                            // 0x98
    int an9C[5] = {};                       // 0x9C
};
struct D2UnitListStrc
{
    char ab00[0x18];                        // 0x00

    D2UnitListStrc();   // 0x0000000140A04590
};
struct D2UnitHeadStrc
{
    int nType;                              // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    D2MonsterDataStrc* ptMonsterData;       // 0x10
    char ab18[0x78];                        // 0x18
};
struct D2UnitTailStrc
{
    char ab00[0x84];                        // 0x00
    int n84;                                // 0x84
    char ab88[0x5C];                        // 0x88
};
struct D2UnitMarkStrc
{
    bool b00 = false;                       // 0x00
};
struct UNIT
{
    D2UnitHeadStrc tHead;                   // 0x000
    D2UnitListStrc tList;                   // 0x090
    D2UnitTailStrc tTail;                   // 0x0A8
    D2UnitMarkStrc t18C;                    // 0x18C
    void* ap190[6];                         // 0x190

    UNIT& operator=(UNIT&& tOther);   // 0x0000000140A05530
    ~UNIT();   // 0x0000000140A053D0
};
struct D2UnitPoolStrc
{
    UNIT* Take();   // 0x0000000140A04750
};
struct D2MonsterDataPoolStrc
{
    D2MonsterDataStrc* Take();   // 0x0000000140A04720
};
void UnitSetGameVersion(UNIT* hUnit, unsigned char nVersion);   // 0x00000001409F3890
extern D2UnitPoolStrc g_tUnitPool;   // 0x0000000149E916A0
extern D2MonsterDataPoolStrc g_tMonsterDataPool;   // 0x0000000149E91740



// 0x00000001409F6120
UNIT* CreateUnit(unsigned char nVersion, int nType)
{
    UNIT* hUnit = g_tUnitPool.Take();
    *hUnit = UNIT{};
    hUnit->tHead.nType = nType;
    switch (nType)
    {
    case UNIT_MONSTER:
        hUnit->tHead.ptMonsterData = g_tMonsterDataPool.Take();
        *hUnit->tHead.ptMonsterData = D2MonsterDataStrc{};
        break;
    }
    hUnit->tTail.n84 = -1;
    UnitSetGameVersion(hUnit, nVersion);
    return hUnit;
}
