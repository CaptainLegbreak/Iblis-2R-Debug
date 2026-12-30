#pragma once
// The inline accessors most of the game goes through (D2Common/include/D2Common/CmnAccess.h), in Blizzard's order: the line numbers are the ones
// their asserts carry. Being in a header, they are folded into their callers in ReleaseAssert, whichever file those are in. tools/file_check.py
// compares every one with the Debug program. Names without a source are placeholders. Not here yet: the functions at Blizzard's lines
// 477, 492, 1092, 1520, 1560, 1658, 1686, 1913, 2006 and 2055.
//
// Include it instead of declaring its functions. UNIT and D2DataTablesStrc come with it (D2R/Unit.h, D2R/DataTables.h). Offsets in comments are Debug's.
#include "bc/assert.h"
#include "D2R/DataTables.h"
#include "D2R/Unit.h"
#include "Fog/NarrowCast.h"

struct D2AiControlStrc;
struct D2AiParamStrc;

struct D2MonsterInfoStrc
{
    void* p00;                              // 0x00
    unsigned char an08[16];                 // 0x08
    char _unk0x18[0x18];
    D2AiControlStrc* hAi;                   // 0x30  tUser.tServer.hAi
    D2AiParamStrc* p38;                     // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    void* p60;                              // 0x60
};
struct D2PlrInfoStrc
{
    char _unk0x00[0x1C8];
    int n1C8;                               // 0x1C8
    int n1CC;                               // 0x1CC
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
    int n1E0;                               // 0x1E0
};
// The path of an object, item or tile, which never walks. The names are ours.
struct D2StaticPathStrc
{
    void* pRoom;                            // 0x00
    int nPixelX;                            // 0x08
    int nPixelY;                            // 0x0C
    int nX;                                 // 0x10
    int nY;                                 // 0x14
    char _unk0x18[0x8];
    unsigned char nDirection;               // 0x20
    bool bRoomInvalid;                      // 0x21
};
struct D2ScreenPosStrc
{
    float fX;                               // 0x00
    float fY;                               // 0x04
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char ver);   // 0x0000000140924590
int UnitGetType(UNIT* hUnit);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT* hUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
unsigned char UnitGetGameVersion(const UNIT* hUnit);   // 0x00000001409F3830
int sub_00000001409E8C20(void* hPath);   // 0x00000001409E8C20
int sub_00000001409E8C70(void* hPath);   // 0x00000001409E8C70
int sub_00000001409E9A00(void* hPath);   // 0x00000001409E9A00
int sub_00000001409E9A50(void* hPath);   // 0x00000001409E9A50
void DebugTrace(char const* szFormat, ...);   // 0x0000000141962F20
extern unsigned int gdwBitMasks[];   // 0x0000000146016440

// Asserts here print names that would clash with a unit's own (UNIT_MONSTER): the text stands beside the condition.

// How many rows a table has. They carry no line number; that Debug has them among the first functions that use this header puts them here.
// 0x000000014038E480
inline int DataTablesGetNumLevels(unsigned char ver)
{
    return sub_0000000140382210(DataTablesGetInstance(ver)->levelDataTbl.size());
}

// 0x00000001404D4850
inline int DataTablesGetNumSkills(unsigned char ver)
{
    return sub_0000000140382210(DataTablesGetInstance(ver)->skillDataTbl.size());
}

// 0x00000001404E9950
inline int DataTablesGetDrlgPresets(unsigned char ver)
{
    return sub_0000000140382210(DataTablesGetInstance(ver)->drlgPresetDefs.size());
}

// 0x0000000140506D40
inline int DataTablesGetNumOverlays(unsigned char ver)
{
    return sub_0000000140382210(DataTablesGetInstance(ver)->overlayStats.size());
}

// 0x0000000140573F50
inline int DataTablesGetNumStates(unsigned char ver)
{
    return sub_0000000140382210(DataTablesGetInstance(ver)->statesTbl.size());
}

// 0x0000000140639C30
inline int DataTablesGetNumMissileStats(unsigned char ver)
{
    return sub_0000000140382210(DataTablesGetInstance(ver)->missileStats.size());
}

// 0x00000001406460D0
inline int DataTablesGetNumItemUICategories(unsigned char ver)
{
    return sub_0000000140382210(DataTablesGetInstance(ver)->itemUICategoryTbl.size());
}

// 0x000000014069E2F0
inline int DataTablesGetNumPetTypes(unsigned char ver)
{
    return sub_0000000140382210(DataTablesGetInstance(ver)->petTypeTbl.size());
}

// 0x000000014070C520
inline int DataTablesGetNumStats(unsigned char ver)
{
    return sub_0000000140382210(DataTablesGetInstance(ver)->statsTbl.size());
}

// 0x00000001403A8560
inline int DataTablesGetMonsterCount(unsigned char ver)
{
    return sub_0000000140382210(DataTablesGetInstance(ver)->monsterStats.size());
}

// 0x000000014040F460
inline unsigned short sub_000000014040F460(int a, int b, int d, const char* szFile, int nLine)
{
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(d != 0);
    if (!d)
    {
        return 0;
    }
    if (a > 0x100000)
    {
        if (d > a >> 4)
        {
            long long a64 = a;
            long long b64 = b;
            long long d64 = d;
            return (unsigned short)(a64 * b64 / d64);
        }
        else
        {
            return (unsigned short)(a / d * b);
        }
    }
    else
    {
        if (b > 0x10000)
        {
            if (d > b >> 4)
            {
                long long a64 = a;
                long long b64 = b;
                long long d64 = d;
                return (unsigned short)(a64 * b64 / d64);
            }
            else
            {
                return (unsigned short)(b / d * a);
            }
        }
    }
    long long a64 = a;
    long long b64 = b;
    if (a64 * b64 != (long long)(a * b))
    {
        DebugTrace("Overflow Error:  a:%d  b:%d  d:%d  FILE:%s  LINE:%d", a, b, d, szFile, nLine);
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
        BC_ASSERT_TEXT(a64 * b64 != (long long)(a * b), "a64 * b64 != (int64_t)(a * b)");
    }
    return (unsigned short)(a * b / d);
}

// 0x00000001403A85A0
inline const D2MonStatsTxt* DATATBLS_GetMonStatsTxtRecord(unsigned char ver, int nClass)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nClass >= 0 && size_t(nClass) < dataTable->monsterStats.size());
    if (nClass < 0 || size_t(nClass) >= dataTable->monsterStats.size())
        return nullptr;
    return (const D2MonStatsTxt*)&dataTable->monsterStats[nClass];
}

// 0x00000001403A82B0
inline const D2MonStatsExTxt* sub_00000001403A82B0(unsigned char ver, int nIndex)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nIndex >= 0 && size_t(nIndex) < dataTable->monsterStatsEx.size());
    if (nIndex < 0 || size_t(nIndex) >= dataTable->monsterStatsEx.size())
        return nullptr;
    return (const D2MonStatsExTxt*)&dataTable->monsterStatsEx[nIndex];
}

// 0x00000001403A83B0
inline const D2MonStatsExTxt* sub_00000001403A83B0(unsigned char ver, int nClass)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nClass >= 0 && size_t(nClass) < dataTable->monsterStats.size());
    if (nClass < 0 || size_t(nClass) >= dataTable->monsterStats.size())
        return nullptr;
    int nIndex = dataTable->monsterStats[nClass].MonStatsEx;
    return sub_00000001403A82B0(ver, nIndex);
}

// 0x0000000140AC17C0
inline const D2MonLvlTxt* sub_0000000140AC17C0(unsigned char ver, int nLvl)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nLvl >= 0 && size_t(nLvl) < dataTable->monLvlStats.size());
    if (nLvl < 0 || size_t(nLvl) >= dataTable->monLvlStats.size())
        return nullptr;
    return (const D2MonLvlTxt*)&dataTable->monLvlStats[nLvl];
}

// 0x0000000140618EF0
inline D2MonsterInfoStrc* UnitGetMonsterData(UNIT* hUnit)
{
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!hUnit || UnitGetType(hUnit) != 1)
        return nullptr;
    UNIT* ptUnit = hUnit;
    return ptUnit->uTypeData.ptMonsterInfo;
}

// 0x00000001405F7F20
inline unsigned char sub_00000001405F7F20(UNIT* hUnit, unsigned char nIndex)
{
    if (!hUnit || UnitGetType(hUnit) != 1)
        return 0;
    if (nIndex >= 16)
        return 0;
    UNIT* ptUnit = hUnit;
#line 233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptMonsterInfo);
    if (!ptUnit->uTypeData.ptMonsterInfo)
        return 0;
    return ptUnit->uTypeData.ptMonsterInfo->an08[nIndex];
}

// 0x00000001403A8F70
inline unsigned char* sub_00000001403A8F70(UNIT* hUnit)
{
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!hUnit || UnitGetType(hUnit) != 1)
        return nullptr;
    UNIT* ptUnit = hUnit;
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptMonsterInfo);
    if (!ptUnit->uTypeData.ptMonsterInfo)
        return nullptr;
    return ptUnit->uTypeData.ptMonsterInfo->an08;
}

// 0x0000000140D865D0
inline void sub_0000000140D865D0(UNIT* hUnit, unsigned char nIndex, unsigned char nValue)
{
#line 266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    if (nIndex >= 16)
        return;
    UNIT* ptUnit = hUnit;
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptMonsterInfo);
    if (!ptUnit->uTypeData.ptMonsterInfo)
        return;
    ptUnit->uTypeData.ptMonsterInfo->an08[nIndex] = nValue;
}

// 0x0000000140B95BA0
inline D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT* hUnit)
{
#line 290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!hUnit || UnitGetType(hUnit) != 1)
        return nullptr;
    UNIT* ptUnit = hUnit;
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptMonsterInfo);
    if (!ptUnit->uTypeData.ptMonsterInfo)
        return nullptr;
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(ptUnit->uTypeData.ptMonsterInfo->hAi, "ptUnit->uTypeData.ptMonsterInfo->tUser.tServer.hAi");
    return ptUnit->uTypeData.ptMonsterInfo->hAi;
}

// 0x0000000140C1DED0
inline D2AiParamStrc* MONSTER_GetAiParam(UNIT* hUnit)
{
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!hUnit || UnitGetType(hUnit) != 1)
        return nullptr;
    UNIT* ptUnit = hUnit;
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptMonsterInfo);
    if (!ptUnit->uTypeData.ptMonsterInfo)
        return nullptr;
    return ptUnit->uTypeData.ptMonsterInfo->p38;
}

// 0x0000000140C81F60
inline void* sub_0000000140C81F60(UNIT* hUnit)
{
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!hUnit || UnitGetType(hUnit) != 1)
        return nullptr;
    UNIT* ptUnit = hUnit;
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptMonsterInfo);
    if (!ptUnit->uTypeData.ptMonsterInfo)
        return nullptr;
    return &ptUnit->uTypeData.ptMonsterInfo->n48;
}

// 0x0000000140C1DDE0
inline void* sub_0000000140C1DDE0(UNIT* hUnit)
{
#line 352 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!hUnit || UnitGetType(hUnit) != 1)
        return nullptr;
    UNIT* ptUnit = hUnit;
#line 359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptMonsterInfo);
    if (!ptUnit->uTypeData.ptMonsterInfo)
        return nullptr;
    return ptUnit->uTypeData.ptMonsterInfo->p00;
}

// 0x0000000140E94340
inline void* sub_0000000140E94340(UNIT* hUnit)
{
#line 372 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!hUnit || UnitGetType(hUnit) != 1)
        return nullptr;
    UNIT* ptUnit = hUnit;
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptMonsterInfo);
    if (!ptUnit->uTypeData.ptMonsterInfo)
        return nullptr;
    return ptUnit->uTypeData.ptMonsterInfo->p60;
}

// 0x0000000140CA3CE0
inline void sub_0000000140CA3CE0(UNIT* hUnit, void* pValue)
{
#line 392 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    UNIT* ptUnit = hUnit;
#line 399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptMonsterInfo);
    if (!ptUnit->uTypeData.ptMonsterInfo)
        return;
    ptUnit->uTypeData.ptMonsterInfo->p60 = pValue;
}

// 0x00000001404AC0E0
inline void sub_00000001404AC0E0(UNIT* hUnit, int nValue)
{
#line 527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 0, "hUnit && UnitGetType(hUnit) == UNIT_PLAYER");
    if (!hUnit || UnitGetType(hUnit))
        return;
    UNIT* ptUnit = hUnit;
#line 534 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptPlrInfo);
    if (!ptUnit->uTypeData.ptPlrInfo)
        return;
    ptUnit->uTypeData.ptPlrInfo->n1C8 = nValue;
}

// 0x000000014049F5A0
inline int sub_000000014049F5A0(UNIT* hUnit)
{
#line 547 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 0, "hUnit && UnitGetType(hUnit) == UNIT_PLAYER");
    if (!hUnit || UnitGetType(hUnit))
        return 0;
    UNIT* ptUnit = hUnit;
#line 554 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptPlrInfo);
    if (!ptUnit->uTypeData.ptPlrInfo)
        return 0;
    return ptUnit->uTypeData.ptPlrInfo->n1C8;
}

// 0x000000014049F690
inline void PLAYER_SetPlayerMode(int nMode, UNIT* hUnit, int nArg3, int nArg4, int nArg5)
{
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 0, "hUnit && UnitGetType(hUnit) == UNIT_PLAYER");
    if (!hUnit || UnitGetType(hUnit))
        return;
    UNIT* ptUnit = hUnit;
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptPlrInfo);
    if (!ptUnit->uTypeData.ptPlrInfo)
        return;
    ptUnit->uTypeData.ptPlrInfo->n1C8 = 1;
    ptUnit->uTypeData.ptPlrInfo->n1CC = nMode;
    ptUnit->uTypeData.ptPlrInfo->n1D0 = nArg3;
    ptUnit->uTypeData.ptPlrInfo->n1D4 = nArg4;
    ptUnit->uTypeData.ptPlrInfo->n1E0 = nArg5;
}

// 0x000000014049F190
inline void sub_000000014049F190(UNIT* hUnit)
{
#line 591 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 0, "hUnit && UnitGetType(hUnit) == UNIT_PLAYER");
    if (!hUnit || UnitGetType(hUnit))
        return;
    UNIT* ptUnit = hUnit;
#line 598 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptPlrInfo);
    if (!ptUnit->uTypeData.ptPlrInfo)
        return;
    ptUnit->uTypeData.ptPlrInfo->n1C8 = 0;
    ptUnit->uTypeData.ptPlrInfo->n1CC = 0;
    ptUnit->uTypeData.ptPlrInfo->n1D0 = 0;
    ptUnit->uTypeData.ptPlrInfo->n1D4 = 0;
}

// 0x000000014049F2D0
inline int sub_000000014049F2D0(UNIT* hUnit)
{
#line 614 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 0, "hUnit && UnitGetType(hUnit) == UNIT_PLAYER");
    if (!hUnit || UnitGetType(hUnit))
        return 0;
    UNIT* ptUnit = hUnit;
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptPlrInfo);
    if (!ptUnit->uTypeData.ptPlrInfo)
        return 0;
    return ptUnit->uTypeData.ptPlrInfo->n1CC;
}

// 0x000000014049F3C0
inline int sub_000000014049F3C0(UNIT* hUnit)
{
#line 654 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 0, "hUnit && UnitGetType(hUnit) == UNIT_PLAYER");
    if (!hUnit || UnitGetType(hUnit))
        return 0;
    UNIT* ptUnit = hUnit;
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptPlrInfo);
    if (!ptUnit->uTypeData.ptPlrInfo)
        return 0;
    return ptUnit->uTypeData.ptPlrInfo->n1D0;
}

// 0x000000014049F4B0
inline int sub_000000014049F4B0(UNIT* hUnit)
{
#line 694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 0, "hUnit && UnitGetType(hUnit) == UNIT_PLAYER");
    if (!hUnit || UnitGetType(hUnit))
        return 0;
    UNIT* ptUnit = hUnit;
#line 701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptUnit->uTypeData.ptPlrInfo);
    if (!ptUnit->uTypeData.ptPlrInfo)
        return 0;
    return ptUnit->uTypeData.ptPlrInfo->n1D4;
}

// 0x0000000140EFE480
inline void sub_0000000140EFE480(UNIT* player)
{
#line 734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(player && UnitGetType(player) == 0, "player && UnitGetType(player) == UNIT_PLAYER");
    if (!player || UnitGetType(player))
        return;
    UNIT* playerUnit = player;
#line 741 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(playerUnit->uTypeData.ptPlrInfo);
    if (!playerUnit->uTypeData.ptPlrInfo)
        return;
    playerUnit->uTypeData.ptPlrInfo->n1D8 = 0;
    playerUnit->uTypeData.ptPlrInfo->n1DC = 0;
}

// 0x0000000140E5BB70
inline void sub_0000000140E5BB70(UNIT* player, int nValue)
{
    if (nValue == -1)
        return;
#line 760 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(player && UnitGetType(player) == 0, "player && UnitGetType(player) == UNIT_PLAYER");
    if (!player || UnitGetType(player))
        return;
    UNIT* playerUnit = player;
#line 767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(playerUnit->uTypeData.ptPlrInfo);
    if (!playerUnit->uTypeData.ptPlrInfo)
        return;
    playerUnit->uTypeData.ptPlrInfo->n1D8 = nValue;
}

// 0x0000000140EFE590
inline int sub_0000000140EFE590(UNIT* player)
{
#line 780 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(player && UnitGetType(player) == 0, "player && UnitGetType(player) == UNIT_PLAYER");
    if (!player || UnitGetType(player))
        return -1;
    UNIT* playerUnit = player;
#line 787 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(playerUnit->uTypeData.ptPlrInfo);
    if (!playerUnit->uTypeData.ptPlrInfo)
        return -1;
    return playerUnit->uTypeData.ptPlrInfo->n1D8;
}

// 0x0000000140E5BC80
inline void sub_0000000140E5BC80(UNIT* player, int nValue)
{
#line 800 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(player && UnitGetType(player) == 0, "player && UnitGetType(player) == UNIT_PLAYER");
    if (!player || UnitGetType(player))
        return;
    UNIT* playerUnit = player;
#line 807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(playerUnit->uTypeData.ptPlrInfo);
    if (!playerUnit->uTypeData.ptPlrInfo)
        return;
    playerUnit->uTypeData.ptPlrInfo->n1DC = nValue;
}

// 0x0000000140EFE690
inline int sub_0000000140EFE690(UNIT* player)
{
#line 820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(player && UnitGetType(player) == 0, "player && UnitGetType(player) == UNIT_PLAYER");
    if (!player || UnitGetType(player))
        return 0;
    UNIT* playerUnit = player;
#line 827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(playerUnit->uTypeData.ptPlrInfo);
    if (!playerUnit->uTypeData.ptPlrInfo)
        return 0;
    return playerUnit->uTypeData.ptPlrInfo->n1DC;
}

// 0x000000014049F0B0
inline int sub_000000014049F0B0(unsigned char ver, int nClass, int nFlag)
{
    const D2MonStatsExTxtRow* ptStatsEx = (const D2MonStatsExTxtRow*)sub_00000001403A83B0(ver, nClass);
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptStatsEx);
    if (!ptStatsEx)
        return 0;
    return ptStatsEx->flagsF0[nFlag >> 3] & gdwBitMasks[nFlag & 7];
}

// 0x00000001403A84D0
inline int sub_00000001403A84D0(unsigned char ver, int nClass)
{
    const D2MonStatsTxtRow* ptStats = (const D2MonStatsTxtRow*)DATATBLS_GetMonStatsTxtRecord(ver, nClass);
#line 855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptStats);
    if (!ptStats)
    {
        return nClass;
    }
    return ptStats->BaseId;
}

// 0x0000000140ADEB60
inline int sub_0000000140ADEB60(unsigned char ver, int nClass, int nStep)
{
    const D2MonStatsTxtRow* ptStats = (const D2MonStatsTxtRow*)DATATBLS_GetMonStatsTxtRecord(ver, nClass);
#line 869 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptStats);
    if (!ptStats)
        return -1;
    nClass = ptStats->BaseId;
    int ii = 0;
    while (ii < nStep)
    {
        nClass = ptStats->NextInClass;
        ptStats = (const D2MonStatsTxtRow*)DATATBLS_GetMonStatsTxtRecord(ver, nClass);
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
        BC_ASSERT(ptStats);
        if (!ptStats)
            return nClass;
        ++ii;
    }
    return nClass;
}

// 0x00000001403A8EA0
inline int sub_00000001403A8EA0(UNIT* hUnit)
{
#line 896 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT(hUnit && UnitGetType(hUnit) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!hUnit || UnitGetType(hUnit) != 1)
        return -1;
    int nClass = UnitGetClassEx(hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h", 901);
    unsigned char ver = UnitGetGameVersion(hUnit);
    return sub_00000001403A84D0(ver, nClass);
}

// 0x000000014041E790
inline int MonsterClassTestFlag(unsigned char ver, int nClass, int nFlag)
{
    const D2MonStatsTxtRow* ptStats = (const D2MonStatsTxtRow*)DATATBLS_GetMonStatsTxtRecord(ver, nClass);
#line 910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptStats);
    if (!ptStats)
        return 0;
    return ptStats->pdwFlags[nFlag >> 3] & gdwBitMasks[nFlag & 7];
}

// 0x00000001403A8D60
inline int sub_00000001403A8D60(unsigned char ver, int nClass, int nFlag)
{
    const D2MonStatsExTxtRow* ptStats = (const D2MonStatsExTxtRow*)sub_00000001403A83B0(ver, nClass);
#line 924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(ptStats);
    if (!ptStats)
        return 0;
    return ptStats->flags4[nFlag >> 3] & gdwBitMasks[nFlag & 7];
}

// 0x0000000140CBE030
inline int sub_0000000140CBE030(unsigned char ver, int nIdx)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nIdx >= 0 && size_t(nIdx) < dataTable->superUniqueTbl.size());
    if (nIdx < 0 || size_t(nIdx) >= dataTable->superUniqueTbl.size())
        return -1;
    return dataTable->superUniqueTbl[nIdx].hcIdx;
}

// 0x0000000140ADECE0
inline int sub_0000000140ADECE0(unsigned char ver, short eClass)
{
#line 963 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(eClass >= 0 && eClass < DataTablesGetMonsterCount(ver));
    if (eClass < 0 || eClass >= DataTablesGetMonsterCount(ver))
    {
        return -1;
    }
    return eClass;
}

// 0x00000001403A8E10
inline short sub_00000001403A8E10(unsigned char ver, int nIdx)
{
#line 976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nIdx >= 0 && nIdx < DataTablesGetMonsterCount(ver));
    if (nIdx < 0 || nIdx >= DataTablesGetMonsterCount(ver))
    {
        return -1;
    }
    return (short)nIdx;
}

// 0x00000001403A81B0
inline const D2MissilesTxt* DataTables_GetMissileTxt(unsigned char ver, int nClass)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 990 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nClass >= 0 && size_t(nClass) < dataTable->missileStats.size());
    if (nClass < 0 || size_t(nClass) >= dataTable->missileStats.size())
        return nullptr;
    return (const D2MissilesTxt*)&dataTable->missileStats[nClass];
}

// 0x000000014038E5C0
inline const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char ver, int nSkill)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 1012 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nSkill >= 0 && size_t(nSkill) < dataTable->skillDataTbl.size());
    if (nSkill < 0 || size_t(nSkill) >= dataTable->skillDataTbl.size())
        return nullptr;
    return (const D2SkillsTxt*)&dataTable->skillDataTbl[nSkill];
}

// 0x000000014070C560
inline int DataTablesGetSkillMax(unsigned char ver, int nSkill)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 1039 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nSkill >= 0 && size_t(nSkill) < dataTable->skillDataTbl.size());
    if (nSkill < 0 || size_t(nSkill) >= dataTable->skillDataTbl.size())
        return 20;
    int nMax = dataTable->skillDataTbl[nSkill].maxlvl;
    if (nMax <= 0)
        return 20;
    return nMax;
}

// 0x00000001403A86A0
inline const D2OverlayTxt* sub_00000001403A86A0(unsigned char ver, int nOverlay)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 1107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nOverlay >= 0 && size_t(nOverlay) < dataTable->overlayStats.size());
    if (nOverlay < 0 || size_t(nOverlay) >= dataTable->overlayStats.size())
        return nullptr;
    return (const D2OverlayTxt*)&dataTable->overlayStats[nOverlay];
}

// 0x00000001409E6360
inline int sub_00000001409E6360(unsigned char ver, int nSkill, int nLevel, int M, int N)
{
#line 1426 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT((M > 1) && (M <= 20), "(M > 1) && (M <= SKILL_NUMPARAMS)");
#line 1427 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_TEXT((N > 1) && (N <= 20), "(N > 1) && (N <= SKILL_NUMPARAMS)");
    unsigned int nFirst = M - 1;
    unsigned int nSecond = N - 1;
    const D2SkillsTxtRow* ptSkill = (const D2SkillsTxtRow*)SKILLS_GetSkillsTxtRecord(ver, nSkill);
    if (!ptSkill)
    {
        return 0;
    }
    if (nLevel <= 0)
    {
        return 0;
    }
    return ptSkill->Param[nFirst] + (nLevel - 1) * ptSkill->Param[nSecond];
}

// 0x000000014070C680
inline const D2StatesTxt* sub_000000014070C680(unsigned char ver, int nState)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 1479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nState >= 0 && size_t(nState) < dataTable->statesTbl.size());
    if (nState < 0 || size_t(nState) >= dataTable->statesTbl.size())
        return nullptr;
    return (const D2StatesTxt*)&dataTable->statesTbl[nState];
}

// 0x000000014038E4C0
inline const D2CharStatsTxt* sub_000000014038E4C0(unsigned char ver, int nClass)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 1586 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nClass >= 0 && size_t(nClass) < dataTable->plrDataTbl.size());
    if (nClass < 0 || size_t(nClass) >= dataTable->plrDataTbl.size())
        return nullptr;
    return (const D2CharStatsTxt*)&dataTable->plrDataTbl[nClass];
}

// 0x0000000140506D80
inline const D2ItemStatCostTxt* DataTablesGetItemStatCost(unsigned char ver, int nStat)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 1609 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nStat >= 0 && size_t(nStat) < dataTable->statsTbl.size());
    if (nStat < 0 || size_t(nStat) >= dataTable->statsTbl.size())
        return nullptr;
    return (const D2ItemStatCostTxt*)&dataTable->statsTbl[nStat];
}

// 0x0000000140512730
inline const D2PetTypeTxt* sub_0000000140512730(unsigned char ver, int idx)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 1623 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(idx >= 0 && size_t(idx) < dataTable->petTypeTbl.size());
    if (idx < 0 || size_t(idx) >= dataTable->petTypeTbl.size())
        return nullptr;
    return (const D2PetTypeTxt*)&dataTable->petTypeTbl[idx];
}

// 0x0000000140391D20
inline int UnitGetGameX(UNIT* hUnit)
{
#line 1706 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(hUnit);
    UNIT* ptUnit = hUnit;
    switch (ptUnit->eType)
    {
    case 2:
    case 4:
    case 5:
    {
        D2StaticPathStrc* ptPath = (D2StaticPathStrc*)ptUnit->pPath;
        return ptPath->nX;
    }
    default:
        if (ptUnit->pPath)
            return sub_00000001409E8C20(ptUnit->pPath);
        else
            return 0;
    }
}

// 0x0000000140391DF0
inline int UnitGetGameY(UNIT* hUnit)
{
#line 1738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(hUnit);
    UNIT* ptUnit = hUnit;
    switch (ptUnit->eType)
    {
    case 2:
    case 4:
    case 5:
    {
        D2StaticPathStrc* ptPath = (D2StaticPathStrc*)ptUnit->pPath;
        return ptPath->nY;
    }
    default:
        if (ptUnit->pPath)
            return sub_00000001409E8C70(ptUnit->pPath);
        else
            return 0;
    }
}

// 0x0000000140391BE0
inline void sub_0000000140391BE0(UNIT* hUnit, D2ScreenPosStrc* pPos)
{
#line 1767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(hUnit);
    UNIT* ptUnit = hUnit;
    switch (ptUnit->eType)
    {
    case 2:
    case 4:
    case 5:
        pPos->fX = (float)(unsigned int)UnitGetGameX(hUnit);
        pPos->fY = (float)(unsigned int)UnitGetGameY(hUnit);
        return;
    }
    if (ptUnit->pPath)
    {
        pPos->fX = (float)sub_00000001409E9A00(ptUnit->pPath) / 65536.0f;
        pPos->fY = (float)sub_00000001409E9A50(ptUnit->pPath) / 65536.0f;
    }
}

// 0x00000001408B8550
inline const D2SetsTxt* sub_00000001408B8550(unsigned char ver, int nIndex)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 1838 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nIndex >= 0 && size_t(nIndex) < dataTable->setsTbl.size());
    if (nIndex < 0 || size_t(nIndex) >= dataTable->setsTbl.size())
        return nullptr;
    return (const D2SetsTxt*)&dataTable->setsTbl[nIndex];
}

// 0x000000014040F000
inline const D2SetItemsTxt* sub_000000014040F000(unsigned char ver, int nIndex)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 1852 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nIndex >= 0 && size_t(nIndex) < dataTable->setItemsTbl.size());
    if (nIndex < 0 || size_t(nIndex) >= dataTable->setItemsTbl.size())
        return nullptr;
    return (const D2SetItemsTxt*)&dataTable->setItemsTbl[nIndex];
}

// 0x000000014040F100
inline const D2UniqueItemsTxt* sub_000000014040F100(unsigned char ver, int nIndex)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 1881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nIndex >= 0 && size_t(nIndex) < dataTable->uniqueItemsTbl.size());
    if (nIndex < 0 || size_t(nIndex) >= dataTable->uniqueItemsTbl.size())
        return nullptr;
    return (const D2UniqueItemsTxt*)&dataTable->uniqueItemsTbl[nIndex];
}

// 0x0000000140CBDAE0
inline const D2UniqueMonsterTxt* sub_0000000140CBDAE0(unsigned char ver, int nIndex)
{
    const D2DataTablesStrc* dataTable = DataTablesGetInstance(ver);
#line 1926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT(nIndex >= 0 && size_t(nIndex) < dataTable->uniqueMonsterTbl.size());
    if (size_t(nIndex) >= dataTable->uniqueMonsterTbl.size())
        return nullptr;
    return (const D2UniqueMonsterTxt*)&dataTable->uniqueMonsterTbl[nIndex];
}

