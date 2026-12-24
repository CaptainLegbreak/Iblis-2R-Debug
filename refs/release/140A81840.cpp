// Starting point from Iblis-Resurrected, ReleaseAssert 0x14038EFE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Unlinks a unit from its room's unit list and from the room's update queue. Shape from Iblis-Codex's
// UNITROOM_RemoveUnitFromRoom (UnitRoom.cpp); D2R inlines UNITROOM_RemoveUnitFromUpdateQueue and repeats
// the unit asserts through its helpers' parameter names (BC_ASSERT details).
#include "D2Assert.h"

struct ROOM;

struct UNIT
{
    char _unk0x00[0x124];
    unsigned int dwUpdateFlags;                      // +0x124 (0x2000: queued for update; UNITROOM_RefreshUnit sets it)
    char _unk0x128[0x28];
    UNIT* pChangeNextUnit;                     // +0x150
    char _unk0x158[0x8];
    UNIT* ptRoomNext;                          // +0x160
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

#define D2_BC_ASSERT(expr, details) \
    do { if (!(expr)) { if ([](...) -> bool { \
        static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", details }; \
        return D2_ReportDetailedAssert(&site); }()) __debugbreak(); } } while (0)

ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
UNIT** DUNGEON_GetUnitListFromRoom(ROOM* pRoom);
UNIT** DUNGEON_GetUnitUpdateListFromRoom(ROOM* pRoom, int bUpdate);
int UnitGetType(UNIT* pUnit);   // 0x00000001409F3CD0
int STATLIST_GetUnitAlignment(UNIT* pUnit);
void DUNGEON_DecreaseAlliedCountOfRoom(ROOM* pRoom);
void UNITS_ResetRoom(UNIT* pUnit);   // 0x00000001409F7920

static __forceinline void UNITROOM_RemoveUnitFromUpdateQueue(UNIT* hUnit)
{
    D2_BC_ASSERT(hUnit, "BC_ASSERT: hUnit");
    UNIT* ptUnit = hUnit;
    D2_BC_ASSERT(ptUnit, "BC_ASSERT: ptUnit");

    ROOM* pRoom = UNITS_GetRoom(ptUnit);
    if (!pRoom)
    {
        D2_BC_ASSERT(!ptUnit->pChangeNextUnit, "BC_ASSERT: !ptUnit->ptChangedNext");
        return;
    }

    UNIT** ppUpdateUnit = DUNGEON_GetUnitUpdateListFromRoom(pRoom, 0);
    UNIT* pPreviousUnit = nullptr;
    for (UNIT* pUpdateUnit = *ppUpdateUnit; pUpdateUnit; pUpdateUnit = pUpdateUnit->pChangeNextUnit)
    {
        if (pUpdateUnit == ptUnit)
        {
            if (!pPreviousUnit)
            {
                *ppUpdateUnit = pUpdateUnit->pChangeNextUnit;
            }
            else
            {
                pPreviousUnit->pChangeNextUnit = pUpdateUnit->pChangeNextUnit;
            }
            pUpdateUnit->pChangeNextUnit = nullptr;
            return;
        }
        pPreviousUnit = pUpdateUnit;
    }
}

// 0x0000000140A81840
void UNITROOM_RemoveUnitFromRoom(UNIT* hUnit)
{
    int bReset = 0;
    D2_BC_ASSERT(hUnit, "BC_ASSERT: hUnit");
    UNIT* ptUnit = hUnit;
    D2_BC_ASSERT(ptUnit, "BC_ASSERT: ptUnit");

    ROOM* pRoom = UNITS_GetRoom(ptUnit);
    if (!pRoom)
    {
        D2_BC_ASSERT(!ptUnit->ptRoomNext, "BC_ASSERT: !ptUnit->ptRoomNext");
        return;
    }

    UNIT** ppRoomUnit = DUNGEON_GetUnitListFromRoom(pRoom);
    UNIT* pPreviousUnit = nullptr;
    for (UNIT* pRoomUnit = *ppRoomUnit; pRoomUnit; pRoomUnit = pRoomUnit->ptRoomNext)
    {
        if (pRoomUnit == ptUnit)
        {
            bReset = 1;
            if (!pPreviousUnit)
            {
                *ppRoomUnit = pRoomUnit->ptRoomNext;
            }
            else
            {
                pPreviousUnit->ptRoomNext = pRoomUnit->ptRoomNext;
            }
            pRoomUnit->ptRoomNext = nullptr;

            switch (UnitGetType(hUnit))
            {
            case 0:
                DUNGEON_DecreaseAlliedCountOfRoom(pRoom);
                break;

            case 1:
                if (STATLIST_GetUnitAlignment(hUnit) == 2)
                {
                    DUNGEON_DecreaseAlliedCountOfRoom(pRoom);
                }
                break;
            }
            break;
        }
        pPreviousUnit = pRoomUnit;
    }

    UNITROOM_RemoveUnitFromUpdateQueue(hUnit);
    hUnit->dwUpdateFlags &= ~0x2000;
    if (bReset)
    {
        UNITS_ResetRoom(hUnit);
    }
}
