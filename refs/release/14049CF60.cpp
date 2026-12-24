// Starting point from Iblis-Resurrected, ReleaseAssert 0x1400FB730 (another build of the same source): right about what the function does, not about Debug's exact form.
// Based on Iblis-Codex's UNITMODE_SetPosition (1.14d 0x004804E0, Source/D2Client/UNIT/UnitMode.cpp): the server
// tells a client unit where it is; when the client's copy is too far away (or not drawn at the old place) the unit
// is warped to the new subtile. D2R takes players and monsters only (asserted), never moves the local player,
// marks the unit (+0xB9) and has no ping-based tolerance any more.
#include "D2Assert.h"

struct D2ActiveRoomStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;

struct D2StaticPathStrc
{
    char _unk0x00[0x10];
    int nX;                                          // +0x10
    int nY;                                          // +0x14
};

struct D2UnitStrc
{
    unsigned int dwUnitType;                         // +0x00
    char _unk0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;             // +0x38
        D2StaticPathStrc* pStaticPath;               // +0x38
    };
    char _unk0x40[0x79];
    unsigned char nUnk0xB9;                          // +0xB9
    char _unk0xBA[0x1A];
    unsigned short nLastClickX;                      // +0xD4
    unsigned short nLastClickY;                      // +0xD6
};

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool D2_ReportDetailedAssert(D2DetailedAssertSite* pSite);   // 0x0000000140335770

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98

int sub_0000000140367E00_GetLocalPlayerId();   // 0x0000000140367E00
D2UnitStrc* sub_000000014039CEC0_GetPlayer(int nUnitId);   // 0x000000014039CEC0
void sub_00000001400FDF60(D2UnitStrc* pUnit, D2ActiveRoomStrc* pRoom, int nX, int nY);
int sub_0000000140195750(D2UnitStrc* pUnit, int nX, int nY);
D2ActiveRoomStrc* DUNGEON_FindRoomBySubtileCoordinates(D2DrlgActStrc* pAct, int nX, int nY);
void DUNGEON_GameSubtileToClientCoords(int* pX, int* pY);
int sub_00000001403412C0(int nX1, int nY1, int nX2, int nY2);
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
unsigned int UNITS_GetUnitMode(const D2UnitStrc* pUnit);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
int UNITS_GetClientCoordX(const D2UnitStrc* pUnit);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(const D2UnitStrc* pUnit);   // 0x00000001409F6F10
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int sub_00000001409F67C0(D2UnitStrc* pUnit);   // 0x00000001409F67C0
void sub_00000001403817C0(D2DynamicPathStrc* pPath, D2UnitStrc* pUnit, D2ActiveRoomStrc* pRoom, int nX, int nY);
D2ActiveRoomStrc* COLLISION_GetRoomBySubTileCoordinates(D2ActiveRoomStrc* pRoom, int nX, int nY);   // 0x0000000140A80530

inline int UNITS_GetClientX(const D2UnitStrc* pUnit)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    D2_ASSERT(unitType == UNIT_PLAYER || unitType == UNIT_MONSTER);
    switch (static_cast<int>(pUnit->dwUnitType))
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nX;
    default:
        return pUnit->pDynamicPath ? PATH_GetXPosition(pUnit->pDynamicPath) : 0;
    }
}

inline int UNITS_GetClientY(const D2UnitStrc* pUnit)
{
    D2_ASSERT(pUnit);
    switch (static_cast<int>(pUnit->dwUnitType))
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nY;
    default:
        return pUnit->pDynamicPath ? PATH_GetYPosition(pUnit->pDynamicPath) : 0;
    }
}

// 0x000000014049CF60
void UNITMODE_SetPosition(D2UnitStrc* pUnit, unsigned short nX, unsigned short nY, int nMode, int nTargetX, int nTargetY)
{
    const int nUnitType = UNITS_GetUnitType(pUnit);
    if (!(nUnitType == 0 || nUnitType == 1))
    {
        if ([](...) -> bool
        {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: unitType == UNIT_PLAYER || unitType == UNIT_MONSTER" };
            return D2_ReportDetailedAssert(&site);
        }())
            __debugbreak();
        return;
    }

    if (!nX || !nY)
    {
        return;
    }

    if (sub_00000001409F67C0(pUnit))
    {
        return;
    }

    pUnit->nLastClickX = nX;
    pUnit->nLastClickY = nY;
    pUnit->nUnk0xB9 = 1;
    if (pUnit == sub_000000014039CEC0_GetPlayer(sub_0000000140367E00_GetLocalPlayerId()))
    {
        return;
    }

    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(pUnit);
    int bWarp = 0;
    const int nCurX = UNITS_GetClientX(pUnit);
    const int nCurY = UNITS_GetClientY(pUnit);
    int nTolerance;
    switch (nMode)
    {
    case 1:
        nTolerance = 10;
        break;
    case 2:
        nTolerance = 0;
        break;
    case 0:
    default:
        nTolerance = 15;
        if (nUnitType == 1)
        {
            switch (UNITS_GetUnitMode(pUnit))
            {
            case 3:
            case 4:
            case 5:
                nTolerance = 5;
                break;
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
                nTolerance = 7;
                break;
            }
        }
        break;
    }

    const int nDiffX = nX - nCurX;
    if ((nDiffX < 0 ? -nDiffX : nDiffX) > nTolerance)
    {
        bWarp = 1;
    }
    const int nDiffY = nY - nCurY;
    if ((nDiffY < 0 ? -nDiffY : nDiffY) > nTolerance)
    {
        bWarp = 1;
    }

    if (bWarp)
    {
        if (!nMode && nTargetX > 0)
        {
            const int nDistance = sub_00000001403412C0(nCurX, nCurY, nX, nY);
            if (nDistance < 100 && sub_00000001403412C0(nCurX, nCurY, nTargetX, nTargetY) < nDistance)
            {
                bWarp = 0;
            }
        }
    }

    if (!bWarp)
    {
        const int nPixelX = UNITS_GetClientCoordX(pUnit);
        const int nPixelY = UNITS_GetClientCoordY(pUnit);
        int nScreenX = nX;
        int nScreenY = nY;
        DUNGEON_GameSubtileToClientCoords(&nScreenX, &nScreenY);
        if (nX != nCurX && nY != nCurY && !sub_0000000140195750(pUnit, nPixelX, nPixelY) && !sub_0000000140195750(pUnit, nScreenX, nScreenY))
        {
            bWarp = 1;
        }
        if (!bWarp)
        {
            return;
        }
    }

    D2ActiveRoomStrc* pNewRoom = COLLISION_GetRoomBySubTileCoordinates(pRoom, nX, nY);
    if (!pNewRoom)
    {
        pNewRoom = DUNGEON_FindRoomBySubtileCoordinates(gpGlobal_007A0634, nX, nY);
        if (!pNewRoom)
        {
            return;
        }
    }

    if (nUnitType == 0)
    {
        sub_00000001400FDF60(pUnit, pNewRoom, nX, nY);
    }
    else
    {
        D2DynamicPathStrc* pPath = sub_00000001409F41F0(pUnit);
        sub_00000001403817C0(pPath, pUnit, pNewRoom, nX, nY);
    }
}
