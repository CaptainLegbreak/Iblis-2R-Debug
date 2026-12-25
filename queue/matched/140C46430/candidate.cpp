// Ends a missile that is linked to another when the link broke: a unit gone, too far apart, or something between.
#include "D2Assert.h"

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
struct D2MissileLinkedStrc
{
    D2MissileLinkStrc tLink;                // 0x00
    unsigned char nRange;                   // 0x0C
    unsigned char bFlags;                   // 0x0D
    unsigned short wCollision;              // 0x0E
};
struct D2LinkCollideStrc
{
    int nMask;                              // 0x00
    int nCollision;                         // 0x04
    int n08;                                // 0x08

    D2LinkCollideStrc();   // 0x0000000140C507A0
};

void* sub_0000000140AF4980(UNIT*);   // 0x0000000140AF4980
bool MissileLinkIsValid(const D2MissileLinkedStrc& tLink);   // 0x0000000140AF4810
// iblis: differs the link and the coordinates it gives are written out in this unit
D2MissileLinkStrc sub_0000000140AF44B0(UNIT* hUnit, unsigned char nArg2);   // 0x0000000140AF44B0
UNIT* sub_0000000140C31230(D2GameStrc* ptGame, const D2MissileLinkStrc& tLink);   // 0x0000000140C31230
// iblis: differs the link and the coordinates it gives are written out in this unit
bool sub_0000000140AF4720(D2MissileLinkStrc* ptLink, UNIT* hUnit);   // 0x0000000140AF4720
void sub_0000000140AF4930(UNIT* hMissile);   // 0x0000000140AF4930
bool sub_0000000140C50F60(unsigned char bFlags);   // 0x0000000140C50F60
unsigned char sub_0000000140C50FA0(unsigned char bLeft, unsigned char bRight);   // 0x0000000140C50FA0
bool sub_0000000140C312C0(D2MissileLinkStrc* ptLink, UNIT* hUnit);   // 0x0000000140C312C0
// iblis: differs the link and the coordinates it gives are written out in this unit
D2CoordStrc sub_0000000140AF4620(D2MissileLinkStrc* ptLink, UNIT* hUnit);   // 0x0000000140AF4620
// iblis: differs the link and the coordinates it gives are written out in this unit
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
bool sub_0000000140C31330(D2MissileLinkStrc* ptLink, UNIT* hUnit);   // 0x0000000140C31330
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF4AB0(UNIT* hMissile, UNIT* hOwner);   // 0x0000000140AF4AB0
// iblis: differs the link and the coordinates it gives are written out in this unit
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
bool sub_00000001409EB2E0(unsigned char nVersion, UNIT* hUnit, int nX, int nY, D2LinkCollideStrc* ptCollide, void* pArg6);   // 0x00000001409EB2E0
// iblis: differs the link and the coordinates it gives are written out in this unit

// 0x0000000140C46430
bool MISSMODE_CheckMissileLink(D2GameStrc* ptGame, UNIT* hMissile)
{
    D2MissileLinkedStrc* pLink = (D2MissileLinkedStrc*)sub_0000000140AF4980(hMissile);
    if (!pLink)
        return false;
#line 8150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(MissileLinkIsValid(*pLink));
    D2MissileLinkStrc tOwnLink = sub_0000000140AF44B0(hMissile, 0);
    UNIT* hOwnUnit = hMissile;
    D2MissileLinkStrc* ptOtherLink = &pLink->tLink;
    UNIT* hOtherUnit = sub_0000000140C31230(ptGame, pLink->tLink);
    if (sub_0000000140AF4720(&tOwnLink, hOwnUnit) || sub_0000000140AF4720(ptOtherLink, hOtherUnit))
    {
        sub_0000000140AF4930(hMissile);
        return true;
    }
    if (sub_0000000140C50F60(sub_0000000140C50FA0(pLink->bFlags, 2)) && (sub_0000000140C312C0(&tOwnLink, hOwnUnit) || sub_0000000140C312C0(ptOtherLink, hOtherUnit)))
    {
        sub_0000000140AF4930(hMissile);
        return true;
    }
    D2CoordStrc tOwn = sub_0000000140AF4620(&tOwnLink, hOwnUnit);
    D2CoordStrc tOther = sub_0000000140AF4620(ptOtherLink, hOtherUnit);
    unsigned int nDistance = PATH_ComputeSquaredDistance(tOwn.nX, tOwn.nY, tOther.nX, tOther.nY);
    unsigned int nMaximum = pLink->nRange * pLink->nRange;
    if (nDistance > nMaximum)
    {
        sub_0000000140AF4930(hMissile);
        return true;
    }
    if (sub_0000000140C31330(&tOwnLink, hOwnUnit) || sub_0000000140C31330(ptOtherLink, hOtherUnit))
    {
        sub_0000000140AF4930(hMissile);
        return true;
    }
    if (pLink->wCollision)
    {
        const int nDelay = 5;
        if (sub_0000000140AF0A60(hMissile) % nDelay == 0)
        {
            D2LinkCollideStrc tCollide;
            tCollide.nCollision = pLink->wCollision;
            tCollide.nMask = sub_0000000140AF4AB0(hMissile, SUNIT_GetOwner(ptGame, hMissile));
            bool bClear = sub_00000001409EB2E0(ptGame->gameVersion, hOwnUnit, tOther.nX, tOther.nY, &tCollide, nullptr);
            if (!bClear)
            {
                sub_0000000140AF4930(hMissile);
                return true;
            }
        }
    }
    return false;
}
