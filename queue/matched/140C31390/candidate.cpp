// Calls a function for every unit a missile finds between itself and the unit or place it is linked to.
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2LinkUnitStrc
{
    int nId;                                // 0x00
    int nType;                              // 0x04
};
struct D2MissileLinkStrc
{
    union
    {
        D2LinkUnitStrc tUnit = {};          // 0x00
        D2CoordStrc tPoint;                 // 0x00
    };
    unsigned char nKind = 0;                // 0x08
};
struct D2LinkCollideStrc
{
    int nMask;                              // 0x00
    int nCollision;                         // 0x04
    int n08;                                // 0x08

    D2LinkCollideStrc();   // 0x0000000140C507A0
};
struct D2UnitListStrc
{
    char _unk0x000[0x290];

    D2UnitListStrc();   // 0x0000000140C50530
    ~D2UnitListStrc();   // 0x0000000140C50DA0
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};
struct D2AddToListStrc
{
    D2UnitListStrc& tUnits;                 // 0x00

    D2AddToListStrc(D2UnitListStrc& tList);   // 0x0000000140C4FB40
};
struct D2UnitFoundStrc
{
    char _unk0x000[0x410];

    D2UnitFoundStrc(D2AddToListStrc& tCall);   // 0x0000000140C4C740
    ~D2UnitFoundStrc();   // 0x00000001409F25B0
};
struct D2UnitCallStrc
{
    void operator()(UNIT* hUnit) const;   // 0x0000000140C52B40
};

void* sub_0000000140AF4980(UNIT*);   // 0x0000000140AF4980
UNIT* sub_0000000140C31230(D2GameStrc* ptGame, const D2MissileLinkStrc& tLink);   // 0x0000000140C31230
// iblis: differs the records it takes are written out in this unit
D2CoordStrc sub_0000000140AF4620(D2MissileLinkStrc* ptLink, UNIT* hUnit);   // 0x0000000140AF4620
// iblis: differs the records it takes are written out in this unit
int sub_0000000140AF4AB0(UNIT* hMissile, UNIT* hOwner);   // 0x0000000140AF4AB0
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
bool sub_00000001409EB3D0(unsigned char nVersion, UNIT* hUnit, unsigned int nX, unsigned int nY, D2LinkCollideStrc* ptCollide, const D2UnitFoundStrc& tFound);   // 0x00000001409EB3D0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140BF3CB0(UNIT*, UNIT*, int);   // 0x0000000140BF3CB0

// 0x0000000140C31390
void MISSMODE_ForEachUnitOnMissileLink(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hExcept, const D2UnitCallStrc& tCall)
{
    D2MissileLinkStrc* ptLinked = (D2MissileLinkStrc*)sub_0000000140AF4980(hMissile);
    if (!ptLinked)
        return;
    D2MissileLinkStrc& tLink = *ptLinked;
    UNIT* hOther = sub_0000000140C31230(ptGame, tLink);
    D2CoordStrc tOther = sub_0000000140AF4620(&tLink, hOther);
    D2LinkCollideStrc tCollide;
    tCollide.nCollision = 0;
    tCollide.n08 = 0x180;
    tCollide.nMask = sub_0000000140AF4AB0(hMissile, SUNIT_GetOwner(ptGame, hMissile));
    D2UnitListStrc tUnits;
    D2AddToListStrc tAdd(tUnits);
    sub_00000001409EB3D0(ptGame->gameVersion, hMissile, tOther.nX, tOther.nY, &tCollide, tAdd);
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (hOwner)
    {
        const int nFilter = 0x8A583;
        for (UNIT* hUnit : tUnits)
        {
            if (hUnit != hExcept && sub_0000000140BF3CB0(hOwner, hUnit, nFilter))
                tCall(hUnit);
        }
    }
}
