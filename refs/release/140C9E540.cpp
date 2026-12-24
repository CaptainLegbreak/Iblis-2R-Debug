// Starting point from Iblis-Resurrected, ReleaseAssert 0x14048E600 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C9E540  Source/D2Game/Unit/SUnit.cpp
// Adapted from Iblis-Codex SUNIT_SetAlignment and SUNIT_UpdateAlignmentRegion (1.14d, Source/D2Game/UNIT/SUnit.cpp)
// and D2MOO (MIT): stores the unit's alignment (stat 172 on the state 105 list), then tells the monster region
// and the room's allied count about the change.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2ActiveRoomStrc;
struct D2MonsterRegionStrc;

struct D2GameStrc
{
    char _unk0x000[0x1D0];
    D2MonsterRegionStrc* pMonReg;                    // +0x1D0
};

struct D2UnitStrc
{
    char _unk0x00[0xD8];
    D2GameStrc* pGame;                               // +0xD8
};

int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
int UNITS_TestUnitFlags(const D2UnitStrc* pUnit, unsigned int nMask);
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc* pUnit, int nState);   // 0x0000000140911C30
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
D2StatListStrc* STATLIST_AllocStatList(unsigned int nFlags, unsigned int dwTimeout, int nUnitType, int nUnitGUID);
void STATLIST_SetState(D2StatListStrc* list, int state);
void STATLIST_MergeStatLists(D2UnitStrc* pUnit, D2StatListStrc* pStatList, int bType);   // 0x0000000140911120
void STATES_ToggleState(D2UnitStrc* pUnit, int nState, int bSet);   // 0x00000001409D1BD0
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
int STATLIST_GetStatValue(unsigned char nDataFlag, D2StatListStrc* pStatList, int nStatId, unsigned short nLayer);   // 0x00000001409162E0
void STATLIST_SetStatIfListIsValid(unsigned char, D2StatListStrc*, int, int, unsigned short);
void sub_00000001403355A0(D2UnitStrc*, int, int);
void sub_0000000140508EB0(D2MonsterRegionStrc* pMonReg, D2UnitStrc* pUnit, int nOldAlignment, int nNewAlignment);
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
void sub_00000001402F0380(D2ActiveRoomStrc* pRoom);
void DUNGEON_DecreaseAlliedCountOfRoom(D2ActiveRoomStrc* pRoom);
int MONSTERS_IsDead(D2UnitStrc* pUnit);   // 0x0000000140ADBFD0
void sub_00000001403429B0(D2UnitStrc* pUnit);

static __forceinline void SUNIT_UpdateAlignmentRegion(D2UnitStrc* pUnit, int nOldAlignment, int nNewAlignment, int bUpdate)
{
    if (UNITS_GetUnitType(pUnit) != 1 || !pUnit->pGame)
    {
        return;
    }

    if (bUpdate)
    {
        sub_0000000140508EB0(pUnit->pGame->pMonReg, pUnit, nOldAlignment, nNewAlignment);
    }

    if (nOldAlignment == nNewAlignment)
    {
        return;
    }

    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(pUnit);
    if (pRoom)
    {
        if (nNewAlignment == 2)
        {
            sub_00000001402F0380(pRoom);
        }
        else if (nOldAlignment == 2)
        {
            DUNGEON_DecreaseAlliedCountOfRoom(pRoom);
        }
    }

    if (!MONSTERS_IsDead(pUnit))
    {
        sub_00000001403429B0(pUnit);
    }
}

// 0x0000000140C9E540
void SUNIT_SetAlignment(D2UnitStrc* pUnit, unsigned char nAlignNew, int bUpdate)
{
    const int eAlignNew = nAlignNew;
    int nAlignment = 4;
    if (!pUnit)
    {
        return;
    }

#line 2997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(eAlignNew < NUM_ALIGNMENT);
    if (UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__) != 351 && UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__) != 352 && UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__) != 353 && eAlignNew == 0 && UNITS_TestUnitFlags(pUnit, 0x80000000))
    {
        return;
    }

    D2StatListStrc* hList = STATLIST_GetStatListFromUnitAndState(pUnit, 105);
    if (!hList)
    {
        const int nUnitGUID = UNITS_GetUnitId(pUnit, __FILE__, __LINE__);
        const int nUnitType = UNITS_GetUnitType(pUnit);
        hList = STATLIST_AllocStatList(0, 0, nUnitType, nUnitGUID);
        if (!hList)
        {
            if ([](...) -> bool
            {
                static D2AssertSite site = { __FILE__, __LINE__, "", "Verification Failed" };
                return D2_ReportAssert(&site);
            }())
                __debugbreak();
        }
        else
        {
            STATLIST_SetState(hList, 105);
            STATLIST_MergeStatLists(pUnit, hList, 1);
            STATES_ToggleState(pUnit, 105, 1);
        }
    }
    else
    {
        nAlignment = STATLIST_GetStatValue(UNITS_GetDataSet(pUnit), hList, 172, 0);
    }

    STATLIST_SetStatIfListIsValid(UNITS_GetDataSet(pUnit), hList, 172, eAlignNew, 0);
    sub_00000001403355A0(pUnit, 105, 1);
    SUNIT_UpdateAlignmentRegion(pUnit, nAlignment, eAlignNew, bUpdate);
}
