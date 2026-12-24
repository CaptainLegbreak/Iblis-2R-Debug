// Starting point from Iblis-Resurrected, ReleaseAssert 0x14048EA70 (another build of the same source): right about what the function does, not about Debug's exact form.
// Adapted from Iblis-Codex SUNIT_Restore (1.14d, Source/D2Game/Unit/SUnit.cpp) and D2MOO (MIT). D2R keeps the acts in
// a blz::vector, sets the act through UNITS_SetDrlgAct and frees and allocates paths without the game's memory pool.
#include "D2Assert.h"

typedef unsigned long long Size;

struct D2UnitStrc;
struct D2ActiveRoomStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2ItemDataStrc
{
    char _unk0x00[0x30];
    int dwActionStamp;                               // +0x30
};

struct D2ObjectsTxt
{
    char _unk0x00[0xE0];
    unsigned char nHasCollision[8];                  // +0xE0
};

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};
bool D2_ReportAssertMessage(D2DetailedAssertSite* pSite, const char* szFormat, ...);
bool D2_ReportSizeComparison(D2DetailedAssertSite*, const Size*, const Size*);

struct D2ActVector
{
    D2DrlgActStrc** pData;
    Size nSize;
    Size nCapacity;

    __forceinline D2DrlgActStrc*& get(Size n)
    {
        if (n >= nSize)
        {
            if ([&n, this](...) -> bool
            {
                static D2DetailedAssertSite site = { __FILE__, __LINE__, "n", "Assertion Failed", "BC_ASSERT: n < m_size" };
                return D2_ReportSizeComparison(&site, &n, &nSize);
            }())
                __debugbreak();
        }
        return pData[n];
    }
};

struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                          // +0x106
    char _unk0x107[0x89];
    D2ActVector tActs;                               // +0x190
};

struct D2UnitStrc
{
    int dwUnitType;                                  // +0x00
    int dwClassId;                                   // +0x04
    int dwUnitId;                                    // +0x08
    int dwAnimMode;                                  // +0x0C
};

int DUNGEON_GetLevelIdFromRoom(D2ActiveRoomStrc* pRoom);   // 0x000000014090C630
void sub_00000001409EA510(D2UnitStrc* hUnit, int nUnused);   // 0x00000001409EA510
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc* pPath, int nMask);   // 0x00000001409E92C0
void PATH_SetUnitCollisionPattern(D2UnitStrc* hUnit, int nCollisionPattern);
void sub_00000001409E89B0(D2DynamicPathStrc* pPath);   // 0x00000001409E89B0
void sub_0000000140342C30(D2ActiveRoomStrc* pRoom, int nX, int nY, D2UnitStrc* hUnit, int nFlags);
void UNITS_BlockCollisionPath(D2UnitStrc* hUnit, D2ActiveRoomStrc* pRoom, int nX, int nY);   // 0x00000001409F85B0
D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem); // 0x00000001409D4970
unsigned int UNITS_GetUnitMode(const D2UnitStrc* hUnit);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* hUnit);   // 0x00000001409F41F0
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* hUnit);   // 0x00000001409F7870
void UNITS_InitializeStaticPath(D2UnitStrc* hUnit, D2ActiveRoomStrc* pRoom, int nX, int nY);   // 0x00000001409F84E0
void UNITS_SetDrlgAct(D2UnitStrc* hUnit, unsigned char nAct, D2DrlgActStrc* pAct);   // 0x00000001409F3FF0
void UNITS_SetRoomNeedsUpdate(D2UnitStrc* hUnit, int bSet);   // 0x00000001409F87A0
void UNITS_SetFlag(D2UnitStrc* hUnit, int nFlag, int bSet);   // 0x00000001409F3AA0
void UNITS_SetDynamicPath(D2UnitStrc* hUnit, D2DynamicPathStrc* pPath);   // 0x00000001409F4280
void UNITROOM_AddUnitToRoom(D2UnitStrc* hUnit, D2ActiveRoomStrc* pRoom);
void UNITROOM_RefreshUnit(D2UnitStrc* hUnit);   // 0x0000000140A81DE0
const D2ObjectsTxt* DATATBLS_GetObjectsTxtRecord(unsigned char nDataFlag, int nObjectId);
int MONSTERS_IsDead(D2UnitStrc* pMonster);   // 0x0000000140ADBFD0
void sub_0000000140424730(D2GameStrc* ptGame, D2UnitStrc* pPlayer, int nX, int nY);
int ITEMS_GetGroundRemovalTime(D2GameStrc* ptGame, D2UnitStrc* pItem);
void sub_0000000140C99E80(D2GameStrc* ptGame, D2UnitStrc* hUnit);   // 0x0000000140C99E80
int sub_0000000140492940(D2GameStrc* ptGame, D2UnitStrc* hUnit);
void sub_0000000140542440(D2GameStrc* ptGame, D2UnitStrc* hUnit, bool bArg);
void MONSTER_SetVelocityAndPosition(D2GameStrc* ptGame, D2UnitStrc* pMonster, int nX, int nY, int bUnusedSkipRoomUpdate);
[[noreturn]] void sub_00000001412E5278_exit(int nCode);
unsigned char DRLG_GetActNoFromLevelId(unsigned char nDataSet, int nLevelId);

// 0x0000000140C9D2A0
void SUNIT_Restore(D2GameStrc* ptGame, D2UnitStrc* hUnit, D2ActiveRoomStrc* pRoom, int nX, int nY)
{
#line 1044 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
#line 1045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);

    const unsigned char nAct = DRLG_GetActNoFromLevelId(ptGame->nDataSet, DUNGEON_GetLevelIdFromRoom(pRoom));
    UNITS_SetDrlgAct(hUnit, nAct, ptGame->tActs.get(nAct));
    UNITS_SetFlag(hUnit, 0x100, 0);

    switch (hUnit->dwUnitType)
    {
    case 0:
        sub_00000001409E89B0(sub_00000001409F41F0(hUnit));
        UNITS_SetDynamicPath(hUnit, nullptr);
        sub_0000000140342C30(pRoom, nX, nY, hUnit, 0);
        sub_0000000140424730(ptGame, hUnit, nX, nY);
        if (UNITS_GetUnitMode(hUnit) == 17 || UNITS_GetUnitMode(hUnit) == 0)
        {
            sub_00000001409EA510(hUnit, 1);
            PATH_SetUnitCollisionPattern(hUnit, 5);
            PATH_SetFootprintCollisionMask(sub_00000001409F41F0(hUnit), 0x8000);
        }
        break;

    case 1:
        sub_00000001409E89B0(sub_00000001409F41F0(hUnit));
        UNITS_SetDynamicPath(hUnit, nullptr);
        sub_0000000140342C30(pRoom, nX, nY, hUnit, 0);
        MONSTER_SetVelocityAndPosition(ptGame, hUnit, nX, nY, 0);
        if (sub_0000000140492940(ptGame, hUnit))
        {
            sub_0000000140542440(ptGame, hUnit, false);
        }
        else
        {
            sub_0000000140C99E80(ptGame, hUnit);
        }

        if (MONSTERS_IsDead(hUnit))
        {
            sub_00000001409EA510(hUnit, 1);
            PATH_SetUnitCollisionPattern(hUnit, 5);
            PATH_SetFootprintCollisionMask(sub_00000001409F41F0(hUnit), 0x8000);
        }
        break;

    case 2:
    {
        const D2ObjectsTxt* pObjectsTxtRecord = DATATBLS_GetObjectsTxtRecord(ptGame->nDataSet, hUnit->dwClassId);
        UNITS_InitializeStaticPath(hUnit, pRoom, nX, nY);
        if (pObjectsTxtRecord->nHasCollision[(unsigned int)hUnit->dwAnimMode])
        {
            UNITS_BlockCollisionPath(hUnit, pRoom, nX, nY);
        }

        UNITROOM_AddUnitToRoom(hUnit, pRoom);
        break;
    }
    case 4:
        if (hUnit->dwAnimMode == 3)
        {
            UNITS_InitializeStaticPath(hUnit, pRoom, nX, nY);
            UNITS_BlockCollisionPath(hUnit, pRoom, nX, nY);
            UNITROOM_AddUnitToRoom(hUnit, pRoom);
            ITEMS_GetItemData(hUnit)->dwActionStamp = ITEMS_GetGroundRemovalTime(ptGame, hUnit);
        }
        break;

    case 3:
        sub_00000001409E89B0(sub_00000001409F41F0(hUnit));
        UNITS_SetDynamicPath(hUnit, nullptr);
        sub_0000000140342C30(pRoom, nX, nY, hUnit, 0);
        break;

    case 5:
        UNITS_InitializeStaticPath(hUnit, pRoom, nX, nY);
        UNITS_BlockCollisionPath(hUnit, pRoom, nX, nY);
        UNITROOM_AddUnitToRoom(hUnit, pRoom);
        break;

    default:
        if ([](...) -> bool
        {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "\"Illegal unit type\"", "Assertion Failed", "BC_ASSERT: 0" };
            return D2_ReportAssertMessage(&site, "Illegal unit type");
        }())
            __debugbreak();
        sub_00000001412E5278_exit(-1);
    }

    if (UNITS_GetRoom(hUnit))
    {
        UNITROOM_RefreshUnit(hUnit);
    }

    UNITS_SetRoomNeedsUpdate(hUnit, 1);
}
