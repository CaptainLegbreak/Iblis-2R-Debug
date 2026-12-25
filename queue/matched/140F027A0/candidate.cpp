// Looks at one unit near a pet and notes what it is good for: the nearest to hit, to shoot, to heal or to raise, and how many stand where.
struct ROOM;
struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2CoordFStrc
{
    float fX;                               // 0x00
    float fY;                               // 0x04
};
D2CoordFStrc sub_0000000140388C40(D2CoordFStrc*, D2CoordFStrc*);   // 0x0000000140388C40
// iblis: differs the records it takes are written out in this unit
const int& sub_0000000140502C70(const int&, const int&, const int&);   // 0x0000000140502C70
// iblis: differs the records it takes are written out in this unit
struct D2RecentTargetStrc
{
    UNIT* hUnit;                            // 0x00
    int nCount;                             // 0x08
};
struct D2RecentTargetsStrc
{
    void* ap00[3];                          // 0x00

    D2RecentTargetStrc* begin();   // 0x0000000140F0EBE0
    D2RecentTargetStrc* end();   // 0x0000000140F0EF50
};
struct D2IsRecentTarget
{
    UNIT** phTarget;                        // 0x00

    D2IsRecentTarget(UNIT*& hTarget);   // 0x0000000140F0B490
};
D2RecentTargetStrc* sub_0000000140F0AD30(D2RecentTargetStrc*, D2RecentTargetStrc*, D2IsRecentTarget);   // 0x0000000140F0AD30
struct D2MatchesTarget
{
    UNIT** phTarget;                        // 0x00

    D2MatchesTarget(UNIT*& hTarget);   // 0x0000000140F0B580
};
struct D2TargetFiltersStrc
{
    void* ap00[9];                          // 0x00

    void* begin();   // 0x0000000140DECED0
    void* end();   // 0x0000000140DECF40
};
bool sub_0000000140F0AF10(void*, void*, D2MatchesTarget);   // 0x0000000140F0AF10
// iblis: differs the records it takes are written out in this unit
struct D2TargetQueryStrc
{
    UNIT** phBest;                          // 0x00
    D2TargetFiltersStrc tFilters;           // 0x08
};
struct D2TargetQueriesStrc
{
    void* ap00[3];                          // 0x00

    D2TargetQueryStrc* begin();   // 0x0000000140F0EC40
    D2TargetQueryStrc* end();   // 0x0000000140F0EFB0
};
struct D2TargetCellStrc
{
    int nUnits;                             // 0x00
    int nDistance;                          // 0x04
    UNIT* hNearest;                         // 0x08
};
struct D2TargetRowStrc
{
    D2TargetCellStrc atCells[8];            // 0x00

    D2TargetCellStrc& operator[](unsigned long long nIndex);   // 0x0000000140F0C6F0
};
struct D2TargetGridStrc
{
    D2TargetRowStrc atRows[8];              // 0x00

    D2TargetRowStrc& operator[](unsigned long long nIndex);   // 0x0000000140F0C680
};
struct D2PetAiParamsStrc
{
    char _unk0x000[0x10];
    int n10;                                // 0x010
    unsigned short nFlags;                  // 0x014
    char _unk0x016[0x1A];
    int n30;                                // 0x030
    int n34;                                // 0x034
    char _unk0x038[0x4];
    int n3C;                                // 0x03C
    int n40;                                // 0x040
    char _unk0x044[0x34];
    D2RecentTargetsStrc tRecentTargets;     // 0x078
};
struct D2LevelsTxt
{
    char _unk0x000[0x37];
    unsigned char n37;                      // 0x037
};
struct D2PetSearchStrc
{
    unsigned int nWanted;                   // 0x00
    UNIT* hOwner;                           // 0x08
    UNIT* hLastTarget;                      // 0x10
    D2PetAiParamsStrc* ptParams;            // 0x18
    UNIT* hShootTarget;                     // 0x20
    UNIT* hMeleeTarget;                     // 0x28
    UNIT* hNearestToOwner;                  // 0x30
    UNIT* hCorpse;                          // 0x38
    UNIT* hStrongest;                       // 0x40
    D2TargetGridStrc* ptGrid;               // 0x48
    D2TargetQueriesStrc* ptQueries;         // 0x50
    int nNearOwner;                         // 0x58
    int nNear;                              // 0x5C
    int nVeryNear;                          // 0x60
    int nTargets;                           // 0x64
};
D2LevelsTxt* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
// iblis: differs the records it takes are written out in this unit

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140C9D9E0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C9D9E0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC37F0(UNIT*, UNIT*);   // 0x0000000140CC37F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F4750(UNIT*);   // 0x00000001409F4750
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140F026A0(UNIT*, UNIT*, unsigned int, bool, bool, bool, bool*, bool*);   // 0x0000000140F026A0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140F0AA50(int);   // 0x0000000140F0AA50
int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
int RoomGetLevelID(void*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int AIUTIL_HasClearApproachToTarget(void*, void*);   // 0x0000000140E902B0
int sub_00000001409FF570(UNIT*);   // 0x00000001409FF570
unsigned short sub_0000000140F0C8B0(unsigned short);   // 0x0000000140F0C8B0
unsigned short sub_0000000140F0C8C0(unsigned short, unsigned short);   // 0x0000000140F0C8C0
int sub_0000000140F02540(UNIT*);   // 0x0000000140F02540
int sub_0000000140F0AA40(int);   // 0x0000000140F0AA40
int sub_0000000140E8F300(UNIT*);   // 0x0000000140E8F300
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140B09870(const int*, const int*, const int*);   // 0x0000000140B09870
// iblis: differs the records it takes are written out in this unit
void sub_0000000140391BE0(UNIT*, D2CoordFStrc*);   // 0x0000000140391BE0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140F027A0
int AIPET_SearchCallback(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, void* pArg)
{
    D2PetSearchStrc* ptSearch = (D2PetSearchStrc*)pArg;
    if (!ptSearch->ptParams)
        return 0;
    D2PetAiParamsStrc* ptParams = ptSearch->ptParams;
    if (!hUnit || !hTarget || hUnit == hTarget)
        return 0;
    int nType = UnitGetType(hTarget);
    if (nType != 0 && nType != 1)
        return 0;
    if (!sub_0000000140C9D9E0(ptGame, hUnit, hTarget))
        return 0;
    int nDistance = sub_0000000140CC37F0(hUnit, hTarget);
    bool bFar = nDistance > 1024;
    int nOwnerDistance = ptSearch->hOwner ? sub_0000000140CC37F0(ptSearch->hOwner, hTarget) : 0;
    bool bFarFromOwner = ptSearch->hOwner && nOwnerDistance > 1024;
    if (bFar && bFarFromOwner)
        return 0;
    bool bDead = UnitIsDead(hTarget) ? true : false;
    bool bAttackable = sub_00000001409F4750(hTarget) ? true : false;
    bool bCanReach = false;
    bool bCanShoot = false;
    bool bCheckPath = sub_0000000140F026A0(hUnit, hTarget, ptSearch->nWanted, bFar, bDead, bAttackable, &bCanReach, &bCanShoot);
    if (bCheckPath)
    {
        if (ptSearch->nWanted & (sub_0000000140F0AA50(8) | sub_0000000140F0AA50(2) | sub_0000000140F0AA50(4) | sub_0000000140F0AA50(32)))
            bCanReach = !UNITS_TestCollisionWithUnit(hUnit, hTarget, 4);
        if (ptSearch->nWanted & (sub_0000000140F0AA50(8) | sub_0000000140F0AA50(1)))
        {
            D2LevelsTxt* ptLevelsTxt = DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, RoomGetLevelID(UnitGetRoom(hUnit)));
            if (ptLevelsTxt && ptLevelsTxt->n37 > 0 && nDistance > ptLevelsTxt->n37 * ptLevelsTxt->n37)
                bCanShoot = AIUTIL_HasClearApproachToTarget(hUnit, hTarget) ? true : false;
            else
                bCanShoot = !UNITS_TestCollisionWithUnit(hUnit, hTarget, 4);
        }
    }
    if (bDead)
    {
        if ((bCanReach || bCanShoot) && nType == 1 && (ptSearch->nWanted & sub_0000000140F0AA50(8)))
        {
            if (ptSearch->hCorpse)
            {
                int nCorpseDistance = sub_0000000140CC37F0(hUnit, ptSearch->hCorpse);
                int nNewDistance = sub_0000000140CC37F0(hUnit, hTarget);
                if (nNewDistance < nCorpseDistance && sub_00000001409FF570(hTarget))
                    ptSearch->hCorpse = hTarget;
            }
            else if (sub_00000001409FF570(hTarget))
                ptSearch->hCorpse = hTarget;
        }
        return 0;
    }
    if (!bAttackable || bFar)
        return 0;
    if (ptSearch->hOwner)
    {
        const int nOwnerRange = 100;
        if (nOwnerDistance < nOwnerRange)
            ptSearch->nNearOwner++;
        if ((ptSearch->nWanted & sub_0000000140F0AA50(16)) && (!ptSearch->hNearestToOwner || nOwnerDistance < sub_0000000140CC37F0(ptSearch->hOwner, ptSearch->hNearestToOwner)))
            ptSearch->hNearestToOwner = hTarget;
    }
    ptSearch->nTargets++;
    const int nNearRange = 100;
    if (nDistance < nNearRange)
        ptSearch->nNear++;
    if (nDistance < 25)
        ptSearch->nVeryNear++;
    if (ptSearch->nWanted > 0 && !sub_0000000140F0C8B0(sub_0000000140F0C8C0(ptParams->nFlags, 1)))
    {
        int nStrength = sub_0000000140F02540(hTarget);
        if (nStrength > 0)
        {
            int nScore = sub_0000000140F0AA40(nStrength) + sub_0000000140E8F300(hTarget);
            int nBestScore = ptSearch->hStrongest ? sub_0000000140F0AA40(sub_0000000140F02540(ptSearch->hStrongest)) + sub_0000000140E8F300(ptSearch->hStrongest) : 0;
            if (nScore > nBestScore)
                ptSearch->hStrongest = hTarget;
        }
    }
    if (bCanShoot && (ptSearch->nWanted & sub_0000000140F0AA50(1)))
    {
        if (ptSearch->hShootTarget)
        {
            if (ptSearch->hShootTarget != ptSearch->hLastTarget)
            {
                int nOldDistance = sub_0000000140CC37F0(hUnit, ptSearch->hShootTarget);
                int nNewDistance = sub_0000000140CC37F0(hUnit, hTarget);
                bool bInRange = sub_0000000140B09870(&nNewDistance, &ptParams->n30, &ptParams->n34);
                if (bInRange && ptSearch->hLastTarget == hTarget)
                    ptSearch->hShootTarget = hTarget;
                else if (bInRange && ptSearch->hStrongest == hTarget)
                    ptSearch->hShootTarget = hTarget;
                else if (nNewDistance < nOldDistance)
                {
                    bool bTooOften = false;
                    if (ptParams->n10 > 0)
                    {
                        D2RecentTargetStrc* ptRecent = sub_0000000140F0AD30(ptParams->tRecentTargets.begin(), ptParams->tRecentTargets.end(), D2IsRecentTarget(hTarget));
                        if (ptRecent != ptParams->tRecentTargets.end())
                            bTooOften = ptRecent->nCount > ptParams->n10;
                    }
                    if (!bTooOften)
                        ptSearch->hShootTarget = hTarget;
                }
            }
        }
        else
            ptSearch->hShootTarget = hTarget;
    }
    if (bCanReach && (ptSearch->nWanted & sub_0000000140F0AA50(2)))
    {
        if (ptSearch->hMeleeTarget)
        {
            if (ptSearch->hMeleeTarget != ptSearch->hLastTarget)
            {
                int nOldDistance = sub_0000000140CC37F0(hUnit, ptSearch->hMeleeTarget);
                int nNewDistance = sub_0000000140CC37F0(hUnit, hTarget);
                bool bOldInRange = sub_0000000140B09870(&nOldDistance, &ptParams->n3C, &ptParams->n40);
                bool bNewInRange = sub_0000000140B09870(&nNewDistance, &ptParams->n3C, &ptParams->n40);
                if (bNewInRange && ptSearch->hLastTarget == hTarget)
                    ptSearch->hMeleeTarget = hTarget;
                else if (bNewInRange && ptSearch->hStrongest == hTarget)
                    ptSearch->hMeleeTarget = hTarget;
                else if (bNewInRange && !bOldInRange)
                    ptSearch->hMeleeTarget = hTarget;
                else if (bNewInRange && nNewDistance < nOldDistance)
                    ptSearch->hMeleeTarget = hTarget;
            }
        }
        else
            ptSearch->hMeleeTarget = hTarget;
    }
    if (bCanReach && ptSearch->ptGrid && (ptSearch->nWanted & sub_0000000140F0AA50(4)))
    {
        D2TargetGridStrc& tGrid = *ptSearch->ptGrid;
        D2CoordFStrc tTarget = {};
        D2CoordFStrc tUnit = {};
        sub_0000000140391BE0(hTarget, &tTarget);
        sub_0000000140391BE0(hUnit, &tUnit);
        D2CoordFStrc tDelta = sub_0000000140388C40(&tUnit, &tTarget);
        int nX = (int)tDelta.fX / 8 + 4;
        int nY = (int)tDelta.fY / 8 + 4;
        nX = sub_0000000140502C70(nX, 0, 7);
        nY = sub_0000000140502C70(nY, 0, 7);
        D2TargetCellStrc& tCell = tGrid[nX][nY];
        tCell.nUnits++;
        if (ptSearch->hLastTarget == hTarget)
            tCell.nUnits++;
        if (tCell.hNearest)
        {
            int nCellDistance = sub_0000000140CC37F0(hUnit, tCell.hNearest);
            if (nDistance < nCellDistance)
            {
                tCell.hNearest = hTarget;
                tCell.nDistance = nDistance;
            }
        }
        else
        {
            tCell.hNearest = hTarget;
            tCell.nDistance = nDistance;
        }
    }
    if (bCanReach && ptSearch->ptQueries && (ptSearch->nWanted & sub_0000000140F0AA50(32)))
    {
        D2TargetQueriesStrc& tQueries = *ptSearch->ptQueries;
        for (D2TargetQueryStrc& tQuery : tQueries)
        {
            if (!*tQuery.phBest || nDistance < sub_0000000140CC37F0(hUnit, *tQuery.phBest))
            {
                if (sub_0000000140F0AF10(tQuery.tFilters.begin(), tQuery.tFilters.end(), D2MatchesTarget(hTarget)))
                    *tQuery.phBest = hTarget;
            }
        }
    }
    return 0;
}
