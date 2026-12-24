// Starting point from Iblis-2R, Release 0x140425500 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2StatListStrc;
struct UnitEvent;
struct D2SeedStrc
{
}
;
struct D2GameStrc
{
    char unk0x00[0x106];
    unsigned char nItemsTxtVersion;         // 0x106
    char unk0x107[0x69];
    int dwGameFrame;                        // 0x170
}
;
struct D2DynamicPathStrc
{
    unsigned short wOffsetY;                // 0x04
    char unk0x08[0x68];
}
;
struct D2StaticPathStrc
{
    char unk0x00[0x10];
    int nXPos;                              // 0x10
}
;
struct D2StatListStrc
{
    char unk0x00[0x1C];
    int dwFlags;                            // 0x1C
    int nState;                             // 0x20
    float fDelay;                     // 0x24
}
;
struct AiCommand
{
    int unk0x00;
    int unk0x08;
    int y;                                  // 0x18
}
;
struct D2AiControlStrc
{
    char unk0x00[0x44];
    int dwAiParam[3];                       // 0x44
    char unk0x58[0x8];
    D2GameStrc* pGame;                      // 0x60
}
;
struct D2PathInfoStrc
{
    char unk0x00[0x20];
}
;
struct D2MonsterDataStrc
{
    void* pMonStatsTxt;                     // 0x00
    char unk0x08[0x30];
    D2AiControlStrc* pAiControl;            // 0x38
    D2PathInfoStrc* pPathInfo;              // 0x40
}
;
struct D2UnitStrc
{
    int dwUnitType;                         // 0x000
    int dwClassId;                          // 0x004
    int dwUnitId;                           // 0x008
    D2MonsterDataStrc* pMonsterData;        // 0x010
    char unk0x18[0x10];
    D2SeedStrc pSeed;                       // 0x028
    char unk0x30[0x8];
    union
{
        D2DynamicPathStrc* pDynamicPath;    // 0x038
        D2StaticPathStrc* pStaticPath;      // 0x038
}
;
    char unk0x40[0x48];
    D2StatListStrc* stats;                  // 0x088
    char unk0x90[0x94];
    unsigned int dwFlagEx;                  // 0x124
    unsigned int secondaryFlags;            // 0x128
    int dwOwnerGUID;                        // 0x12C
    char unk0x130[0x18];
    UnitEvent* pLinkedUnits;                // 0x148
    char unk0x150[0x6D];
    unsigned char nItemsTxtVersion;         // 0x1BD
}
;
struct D2DataTablesStrc
{
    char unk0x000[0x298];
    int nStatesTxtRecordCount;              // 0x298
}
;
struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
}
;
extern D2DataTablesSlotStrc g_aDataTables[];

__forceinline D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nVersion)
{
#line 892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    return g_aDataTables[nVersion].pDataTables;
}

struct Record_1401B7560
{
    char unk0x00[0x80];
    int nAuraLenCalc;                       // 0x80
    char unk0x84[0x1C];
    short nState;                     // 0xA0
    short unk0xA2;
    short nAuraEvents[4];                   // 0xA4
    short nAuraEventFuncs[4];               // 0xAC
}
;
struct SkillEventArg_140425500
{
    char unk0x00[0x24];
    int nField24;                           // 0x24
    int nField28;                           // 0x28
}
;
struct Object_1401B5340;
struct StatList;
struct StatRecord;
Record_1401B7560* sub_000000014038E5C0(unsigned char nVersion, int nSkill);   // 0x000000014038E5C0
StatRecord* sub_00000001400DD5D0(unsigned char nVersion, int nId);
int BaseStat(StatList* pStatList, int nKey, StatRecord* pRecord);
D2StatListStrc* FOG_AllocPool(unsigned int nFlags, unsigned int nExpiry, int nUnitType, unsigned int nUnitId);   // 0x0000000140914660
void Merge(D2UnitStrc* pUnit, D2StatListStrc* pList, int nReset);   // 0x0000000140914A40
int STATLIST_SetStatValue(unsigned char nVersion, StatList* pStatList, int nStat, int nValue, unsigned short nLayer);
struct Unit_14020EC20;
struct Entry_14020EC20;
Entry_14020EC20* sub_0000000140911C30(Unit_14020EC20* pUnit, int nState);   // 0x0000000140911C30
struct StatListCallback_140255AD0
{
    char unk0x00[0x80];
    void* pfnOnRemove;                      // 0x80
};
template<class List, class Callback>
inline void STATLIST_SetRemoveCallback(List* pList, Callback pfnRemove)
{
    reinterpret_cast<StatListCallback_140255AD0*>(pList)->pfnOnRemove = reinterpret_cast<void*>(pfnRemove);
}
void sub_0000000140912380(D2UnitStrc* pUnit, int nState, int bSet);   // 0x0000000140912380
struct Unit14020F2F0;
void sub_00000001409D1D40(Unit14020F2F0* pUnit, int nState);   // 0x00000001409D1D40
int sub_0000000140AE7590(unsigned char nVersion, Object_1401B5340* pUnit, int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
void EVENT_ScheduleTimer(D2GameStrc* pGame, D2UnitStrc* pUnit, int nType, unsigned int nFrame, void* pCallback, int nArg6, int nArg7, int nArg8);
struct Game_140424070;
void RefreshEvents(Game_140424070* pGame, Object_1401B5340* pUnit, int nArg3, int nArg4);   // 0x0000000140C9C9D0
void SKILLS_RemoveStateAndRefreshPassives(unsigned char nVersion, D2UnitStrc* pUnit, int nState, StatList* pStatList);   // 0x0000000140BF1460
void sub_0000000140BF4AA0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel, int nOwnerGuid, int nUnused5, int nState, D2UnitStrc* pOwner, const short* pEvents, const short* pFunctions, int nUnused10);   // 0x0000000140BF4AA0
struct Unit;
struct Record;
void sub_0000000140E55470(Unit* pUnit, StatList* pList, Record* pSkillsTxtRecord, int nSkillId, int nSkillLevel);   // 0x0000000140E55470

inline int STATLIST_GetBaseStatValue(unsigned char nVersion, D2StatListStrc* pStatList, int nStat, unsigned short nLayer)
{
    StatRecord* pRecord = sub_00000001400DD5D0(nVersion, nStat);
    if (!pRecord)
        return 0;
    return BaseStat(reinterpret_cast<StatList*>(pStatList), nStat << 16 | nLayer, pRecord);
}

inline unsigned int UNITS_GetOwnerGUID(D2UnitStrc* pUnit)
{
    return pUnit ? pUnit->dwOwnerGUID : 0xFFFFFFFF;
}

inline int min(int a, int b)
{
    return a < b ? a : b;
}

// Puts a skill's aura state on its user, or renews it one level higher, up to the level the skill is used at.
// 0x0000000140E42EE0
int sub_0000000140E42EE0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel, SkillEventArg_140425500* pEventArg)
{
    Record_1401B7560* pSkillsTxt = sub_000000014038E5C0(pGame->nItemsTxtVersion, nSkillId);
    if (!pSkillsTxt)
        return 0;
    if (!(pSkillsTxt->nState >= 0 && pSkillsTxt->nState < DATATBLS_GetDataTables(pGame->nItemsTxtVersion)->nStatesTxtRecordCount))
        return 1;
    const int nExpireFrame = pGame->dwGameFrame + sub_0000000140AE7590(pGame->nItemsTxtVersion, reinterpret_cast<Object_1401B5340*>(pUnit), pSkillsTxt->nAuraLenCalc, nSkillId, nSkillLevel);
    D2StatListStrc* pStatList = reinterpret_cast<D2StatListStrc*>(sub_0000000140911C30(reinterpret_cast<Unit_14020EC20*>(pUnit), pSkillsTxt->nState));
    if (!pStatList)
    {
        pStatList = FOG_AllocPool(2, nExpireFrame, !pUnit ? 6 : pUnit->dwUnitType, !pUnit ? 0xFFFFFFFF : pUnit->dwUnitId);
        if (!pStatList)
            return 0;
        pStatList->nState = pSkillsTxt->nState;
        STATLIST_SetRemoveCallback(pStatList, reinterpret_cast<void(*)(D2UnitStrc*,int,D2StatListStrc*)>(reinterpret_cast<void(*)(unsigned char, D2UnitStrc*, int, D2StatListStrc*)>(SKILLS_RemoveStateAndRefreshPassives)));
        STATLIST_SetStatValue(pGame->nItemsTxtVersion, reinterpret_cast<StatList*>(pStatList), 169, 0, 0);
        Merge(pUnit, pStatList, 1);
        sub_0000000140912380(pUnit, pSkillsTxt->nState, 1);
    }
    if (nExpireFrame > 0)
        pStatList->dwFlags |= 2;
    pStatList->fDelay = static_cast<float>(nExpireFrame);
    EVENT_ScheduleTimer(pGame, pUnit, 12, nExpireFrame, nullptr, 0, 0, 0);
    sub_00000001409D1D40(reinterpret_cast<Unit14020F2F0*>(pUnit), pSkillsTxt->nState);
    const int nLevel = min(STATLIST_GetBaseStatValue(pGame->nItemsTxtVersion, pStatList, 169, 0) + 1, nSkillLevel);
    STATLIST_SetStatValue(pGame->nItemsTxtVersion, reinterpret_cast<StatList*>(pStatList), 169, nLevel, 0);
    sub_0000000140E55470(reinterpret_cast<Unit*>(pUnit), reinterpret_cast<StatList*>(pStatList), reinterpret_cast<Record*>(pSkillsTxt), nSkillId, nLevel);
    const int nState = pSkillsTxt->nState;
    // the callee never reads its sixth and eleventh arguments and the image sets neither: what was passed isn't known
    sub_0000000140BF4AA0(pGame, pUnit, nSkillId, nLevel, UNITS_GetOwnerGUID(pUnit), 0, nState, nullptr, pSkillsTxt->nAuraEvents, pSkillsTxt->nAuraEventFuncs, 0);
    RefreshEvents(reinterpret_cast<Game_140424070*>(pGame), reinterpret_cast<Object_1401B5340*>(pUnit), pEventArg->nField24, pEventArg->nField28);
    return 1;
}
