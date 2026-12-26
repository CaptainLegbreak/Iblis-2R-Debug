// Finds the way of a player or monster round what stands in its path, along the walls: a rough line first, then each blocked piece of it again.
#include "D2Assert.h"

struct UNIT;
// iblis: std:c++17
#include "D2Assert.h"
enum D2UnitType
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct D2RoomStrc;
struct D2PathCoordStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2PathStrc
{
    char ab000[0x40];                       // 0x000
    UNIT* hUnit;                            // 0x040
    char ab048[0x28];                       // 0x048
    UNIT* hTarget;                          // 0x070
    char ab078[0x45];                       // 0x078
    unsigned char nSteps;                   // 0x0BD
    char ab0BE[0xA];                        // 0x0BE
    D2PathCoordStrc atPoints[123];          // 0x0C8
    D2PathCoordStrc tLastTarget;            // 0x2B4
    unsigned char ab2B8[0xC8];              // 0x2B8
    unsigned char nSaved;                   // 0x380
    unsigned char bSaved;                   // 0x381
};
struct D2PathInfoStrc
{
    D2PathCoordStrc tStart;                 // 0x00
    D2PathCoordStrc tTarget;                // 0x04
    D2RoomStrc* pStartRoom;                      // 0x08
    char ab10[0x20];                        // 0x10
    int nCollisionPattern;                           // 0x30
    int nCollisionMask;                              // 0x34
    D2PathStrc* ptPath;                     // 0x38
};
int sub_0000000140A35850(D2RoomStrc* pStartRoom, int nX, int nY, int nCollisionPattern, int nCollisionMask);   // 0x0000000140A35850
// iblis: differs the records it takes are written out in this unit
unsigned char sub_0000000140B08640(D2PathCoordStrc tFrom, D2PathCoordStrc tLast, void* pSaved, int nSaved, D2PathCoordStrc* ptFound);   // 0x0000000140B08640
// iblis: differs the records it takes are written out in this unit
int sub_0000000140B08BD0(D2PathStrc* ptPath, D2PathCoordStrc* ptPoint);   // 0x0000000140B08BD0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140B7D740(D2PathCoordStrc tFrom, D2PathCoordStrc tTo, D2PathCoordStrc* atPoints, int nMax, int* pnDirection, int nPoints);   // 0x0000000140B7D740
// iblis: differs the records it takes are written out in this unit
int sub_0000000140B7E280(D2PathInfoStrc* ptInfo, D2PathCoordStrc tFrom, D2PathCoordStrc* atPoints, int* pnPoint, int* pnPoints, int nLeft, int nDirection);   // 0x0000000140B7E280
// iblis: differs the records it takes are written out in this unit
int sub_0000000140B7EA10(D2PathCoordStrc tStart, D2PathCoordStrc* atTo, D2PathCoordStrc* atFrom, int nPoints, bool bFirst);   // 0x0000000140B7EA10
// iblis: differs the records it takes are written out in this unit

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140B7D300
int sub_0000000140B7D300(D2PathInfoStrc* ptPathInfo)
{
#line 752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathWF.cpp"
    D2_ASSERT((UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_PLAYER) || (UnitGetType(ptPathInfo->ptPath->hUnit) == UNIT_MONSTER));
    D2PathStrc* ptPath = ptPathInfo->ptPath;
    D2RoomStrc* pStartRoom = ptPathInfo->pStartRoom;
    int nCollisionPattern = ptPathInfo->nCollisionPattern;
    int nCollisionMask = ptPathInfo->nCollisionMask;
    int nPoints = 0;
    D2PathCoordStrc tStart = ptPathInfo->tStart;
    D2PathCoordStrc tTarget = ptPathInfo->tTarget;
    D2PathCoordStrc tHere = tStart;
    int nMaxSteps = ptPath->nSteps;
    if (ptPath->hTarget && ptPath->nSteps < 40)
        nMaxSteps = 40;
    bool bSaved = false;
    D2PathCoordStrc atPoints[80];
    if (ptPath->bSaved && ptPath->nSaved > 0 && (tHere.nX != ptPath->tLastTarget.nX || tHere.nY != ptPath->tLastTarget.nY))
    {
        D2PathCoordStrc tFound;
        if (sub_0000000140B08640(tHere, ptPath->tLastTarget, ptPath->ab2B8, ptPath->nSaved, &tFound) && (sub_0000000140B08BD0(ptPath, &tFound) || tHere.nX != tFound.nX || tHere.nY != tFound.nY))
        {
            tHere = tFound;
            atPoints[nPoints] = tFound;
            ++nPoints;
            bSaved = true;
            if (tFound.nX == tTarget.nX && tFound.nY == tTarget.nY)
                return sub_0000000140B7EA10(tStart, ptPath->atPoints, atPoints, nPoints, bSaved);
        }
    }
    int nPoint = nPoints;
    int nDirection;
    nPoints = sub_0000000140B7D740(tHere, tTarget, atPoints, nMaxSteps, &nDirection, nPoints);
    if (nPoints <= 2)
        return 0;
    while (nPoint < nPoints)
    {
        if (sub_0000000140A35850(pStartRoom, atPoints[nPoint].nX, atPoints[nPoint].nY, nCollisionPattern, nCollisionMask))
        {
            int nBlocked = nPoint;
            if (!sub_0000000140B7E280(ptPathInfo, tHere, atPoints, &nPoint, &nPoints, nMaxSteps - nPoint, nDirection))
                return sub_0000000140B7EA10(tStart, ptPath->atPoints, atPoints, nPoint, bSaved);
        }
        tHere = atPoints[nPoint];
        ++nPoint;
    }
    if (nPoints == 0)
        return 0;
    return sub_0000000140B7EA10(tStart, ptPath->atPoints, atPoints, nPoints, bSaved);
}
