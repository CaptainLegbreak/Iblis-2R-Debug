// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402F7D10 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140912620  D2Common\src\Stats\Stats.cpp
// Iblis-Codex's STATLIST_SetUnitStat (1.14d 0x00627260) with D2R's additions: the unit's current value is read
// first (STATLIST_UnitGetStatValue, verified at 0x1402F5020, inlined), three cheat switches
// keep life (stat 6, player and monster) and mana or stamina (stats 8 and 26, player) from dropping, and a
// player's rise is queued as {unit, stat, amount} in the list at +0x5C8 of 0x140362360's object.
// D2RLoader overwrote the entry with a jump to D2RCore; the prologue is rebuilt from the frame codes.
#include "D2Assert.h"

struct D2AnimDataRecordStrc;
struct D2AnimSeqTxt;
struct D2CltUnitEventStrc;
struct D2CombatStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2EventTimerStrc;
struct D2GameStrc;
struct D2GfxLightStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ItemDataStrc;
struct D2ItemStatCostTxt;
struct D2MissileDataStrc;
struct D2ModStatsArrayStrc;
struct D2MonsterDataStrc;
struct D2ObjectDataStrc;
struct D2OpStatDataStrc;
struct D2PacketListStrc;
struct D2PlayerDataStrc;
struct D2QuestChainStrc;
union D2SeedStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2StatStrc;
struct D2StaticPathStrc;
struct D2StatsArrayStrc;
struct D2TimerArgStrc;
struct D2UnitEventStrc;
struct D2UnitGfxDataStrc;
struct D2UnitPacketListStrc;
struct D2UnitStrc;

struct D2OpStatDataStrc
{
    unsigned short nOpBase;
    unsigned short nStat;
    unsigned char nOp;
    unsigned char nOpParam;
};
struct D2ItemStatCostTxt
{
    unsigned short wStatId;
    unsigned char pad0x02[2];
    unsigned char nItemStatFlags[4];
    unsigned char nSendBits;
    unsigned char nSendParamBits;
    unsigned char nCsvBits;
    unsigned char nCsvParam;
    int nDivide;
    int dwMultiply;
    int dwAdd;
    unsigned char nValShift;
    unsigned char nSaveBits;
    unsigned char n109SaveBits;
    unsigned char pad0x1B;
    int dwSaveAdd;
    int n109SaveAdd;
    int nSaveParamBits;
    int dw09SaveParamBits;
    int dwMinAccr;
    unsigned char nEncode;
    unsigned char pad0x31;
    unsigned short wMaxStat;
    short nDescPriority;
    unsigned char nDescFunc;
    unsigned char nDescVal;
    unsigned short wDescStrPos;
    unsigned short wDescStrNeg;
    unsigned short wDescStr2;
    unsigned short wDescGrp;
    unsigned char nDescGrpFunc;
    unsigned char nDescGrpVal;
    unsigned short wDescGrpStrPos;
    unsigned short wDescGrpStrNeg;
    unsigned short wDescGrpStr2;
    short wItemEvent[2];
    short wItemEventFunc[2];
    unsigned char nKeepZero;
    unsigned char bIsBaseOfOtherStatOp;
    unsigned char bHasOpStatData;
    unsigned char bHasOpApplyingToItem;
    unsigned char nOp;
    unsigned char nOpParam;
    unsigned short wOpBase;
    unsigned short wOpStat[3];
    unsigned short wStatsAffected[64];
    D2OpStatDataStrc pOpStatData[16];
    unsigned char pad0x13E[2];
    int nStuff;
};
typedef void (* StatListRemoveFunc)(D2UnitStrc* hUnit, int nState, D2StatListStrc* pStatList);
struct D2StatsArrayStrc
{
    D2StatStrc* pStat;
    short nStatCount;
    short nCapacity;
};
struct D2StatListStrc
{
    D2UnitStrc* hUnit;
    int dwOwnerType;
    int dwOwnerId;
    unsigned int dwFlags;
    unsigned int dwStateNo;
    int dwExpireFrame;
    union
    {
        int dwSkillNo;
        D2SkillStrc* pSkill;
    };
    int dwSLvl;
    D2StatsArrayStrc Stats;
    D2StatListStrc* pPrevLink;
    D2StatListStrc* pNextLink;
    D2StatListExStrc* pParent;
    StatListRemoveFunc fpStatRemove;
};
struct D2ModStatsArrayStrc
{
    int* pStat;
    short nStatCount;
    short nCapacity;
};
typedef void (* StatListValueChangeFunc)(D2GameStrc* pGame, D2UnitStrc* pOwner, D2UnitStrc* hUnit, int nLayer_StatId, int nPreviousValue, int nNewValue);
struct D2StatListExStrc : public D2StatListStrc
{
    D2StatListStrc* pMyLastList;
    D2StatListStrc* pMyStats;
    D2UnitStrc* pOwner;
    D2StatsArrayStrc FullStats;
    D2ModStatsArrayStrc ModStats;
    unsigned int* StatFlags;
    StatListValueChangeFunc pfOnValueChanged;
    D2GameStrc* pGame;
};
union D2SeedStrc
{
    struct
    {
        unsigned int nLowSeed;
        unsigned int nHighSeed;
    };
    unsigned __int64 lSeed;
};
struct D2UnitStrc
{
    int dwUnitType;
    int dwClassId;
    unsigned int dwUnitId;
    union
    {
        int dwAnimMode;
        int dwItemMode;
        int dwMissileMode;
    };
    union
    {
        D2PlayerDataStrc* pPlayerData;
        D2ItemDataStrc* pItemData;
        D2MonsterDataStrc* pMonsterData;
        D2ObjectDataStrc* pObjectData;
        D2MissileDataStrc* pMissileData;
    };
    unsigned char nAct;
    unsigned char unk0x19[0x3];
    D2DrlgActStrc* pDrlgAct;
    D2SeedStrc pSeed;
    unsigned int dwInitSeed;
    union
    {
        D2DynamicPathStrc* pDynamicPath;
        D2StaticPathStrc* pStaticPath;
    };
    D2AnimSeqTxt* pAnimSeq;
    int dwSeqFrameCount;
    int dwSeqFrame;
    unsigned int dwSeqSpeed;
    int dwSeqMode;
    int nSeqCurrentFramePrecise;
    int dwFrameCountPrecise;
    short wAnimSpeed;
    unsigned char nActionFrame;
    unsigned char unk0x4F;
    D2AnimDataRecordStrc* pAnimData;
    D2UnitGfxDataStrc* pGfxData;
    D2UnitGfxDataStrc* pGfxDataCopy;
    D2StatListExStrc* pStatListEx;
    D2InventoryStrc* pInventory;
    union
    {
        struct // server unit
        {
            int dwInteractGUID;
            int dwInteractType;
            unsigned char nInteract;
            unsigned char unk0x6D;
            unsigned short nUpdateType;
            D2UnitStrc* pUpdateUnit;
            D2QuestChainStrc* pQuestEventList;
            unsigned char bSparkChest;
            D2TimerArgStrc* pTimerArg;
            D2GameStrc* pGame;
            unsigned char unk0x84[0xC];
            D2UnitEventStrc* pSrvUnitEventsList;
        };
        struct // client unit
        {
            D2GfxLightStrc* pLight;
            int dwStartLight;
            int nPaletteIndex;
            unsigned char bUnitSfx;
            int dwSfxMode;
            void* pUnitSfxData;
            unsigned int dwSfxTicks;
            unsigned int dwSfxAsyncTicks;
            unsigned int dwSfxStepTicks;
            int bHasActiveSound;
            unsigned short nLastClickX;
            unsigned short nLastClickY;
            D2CltUnitEventStrc* pCltTimerList;
        };
    };
    int dwOwnerType;
    int dwOwnerGUID;
    int dwKillerType;
    int dwKillerGUID;
    D2HoverTextStrc* pHoverText;
    D2SkillListStrc* pSkills;
    D2CombatStrc* pCombat;
    int dwLastHitClass;
    unsigned char unk0xB4[0x4];
    unsigned int dwDropItemCode;
    unsigned char unk0xBC[0x8];
    unsigned int dwFlags;
    unsigned int dwFlagEx;
    void* pUnused0xCC;
    int dwNodeIndex;
    unsigned int dwTickCount;
    union
    {
        unsigned int dwSrvTickCount;
        D2PacketListStrc* pPacketList;
    };
    D2EventTimerStrc* pTimer;
    D2UnitStrc* pChangeNextUnit;
    D2UnitStrc* pListNext;
    D2UnitStrc* ptRoomNext;
    D2UnitPacketListStrc* pMsgFirst;
    D2UnitPacketListStrc* pMsgLast;
};

#define STAT_MAKE(nStatId, nLayer) (((nStatId) << STAT_SHIFT) + (nLayer))
#define STAT_SHIFT 16

unsigned char UNITS_GetDataSet(const D2UnitStrc* hUnit);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(D2UnitStrc* hUnit);   // 0x00000001409F4E40
D2ItemStatCostTxt* ITEMS_GetItemStatCostTxtRecord(unsigned char nDataFlag, int nStatId);
int STATLIST_GetTotalStat(D2StatListStrc* pStatList, int nLayer_StatId, D2ItemStatCostTxt* pItemStatCostTxtRecord);


struct D2StatRiseEntry
{
    D2UnitStrc* hUnit;                               // +0x00
    int nStatId;                                     // +0x08
    int nAmount;                                     // +0x0C
};

struct D2StatsManager
{
    char _unk0x00[0x5C8];
    char tStatRises[0x1];                            // +0x5C8
};

int UNITS_GetUnitType(D2UnitStrc* hUnit);   // 0x00000001409F3CD0
int STATLIST_SetStatValue(unsigned char nDataFlag, D2StatListStrc* pStatList, int nStatId, int nValue, unsigned short nLayer);
void STATLIST_InsertStatModOrFail(unsigned char nDataFlag, D2StatListExStrc* pStatListEx, int nLayer_StatId);   // 0x0000000140917400
D2StatsManager* sub_0000000140362360();
void sub_00000001402F2A80(void* pList, const D2StatRiseEntry* pEntry);
extern bool g_0000000142AA6200;
extern bool g_0000000142AA6201;
extern bool g_0000000142AA6A6A;

// STATLIST_UnitGetStatValue (verified at 0x1402F5020), inlined into this function: the same source as there
static __forceinline int STATLIST_UnitGetStatValueInline(D2UnitStrc* hUnit, int nStatId, unsigned short nLayer)
{
#line 1917 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
    {
        return 0;
    }

    D2StatListStrc* pStatList = UNITS_GetStatListEx(hUnit);
    if (!pStatList)
    {
        return 0;
    }

    const unsigned char nDataFlag = UNITS_GetDataSet(hUnit);
    D2ItemStatCostTxt* pItemStatCostTxtRecord = ITEMS_GetItemStatCostTxtRecord(nDataFlag, nStatId);
    D2_ASSERT(pItemStatCostTxtRecord);
    if (!pItemStatCostTxtRecord)
    {
        return 0;
    }

    return STATLIST_GetTotalStat(pStatList, STAT_MAKE(nStatId, nLayer), pItemStatCostTxtRecord);
}

// 0x0000000140912620
void STATLIST_SetUnitStat(D2UnitStrc* hUnit, int nStatId, int nValue, unsigned short nLayer)
{
    D2_ASSERT(hUnit);
    const int nOldValue = STATLIST_UnitGetStatValueInline(hUnit, nStatId, nLayer);
    const unsigned char nDataFlag = UNITS_GetDataSet(hUnit);

    bool bKeep = false;
    const int nUnitType = UNITS_GetUnitType(hUnit);
    if (nUnitType == 0)
    {
        if (g_0000000142AA6200 && nStatId == 6)
        {
            bKeep = true;
        }
        else if (g_0000000142AA6A6A && (nStatId == 8 || nStatId == 26))
        {
            bKeep = true;
        }
    }
    else if (nUnitType == 1)
    {
        if (g_0000000142AA6201 && nStatId == 6)
        {
            bKeep = true;
        }
    }

    if (bKeep && nOldValue > nValue)
    {
        return;
    }

    if (STATLIST_SetStatValue(nDataFlag, UNITS_GetStatListEx(hUnit), nStatId, nValue, nLayer) && UNITS_GetUnitType(hUnit) == 0)
    {
        STATLIST_InsertStatModOrFail(nDataFlag, UNITS_GetStatListEx(hUnit), STAT_MAKE(nStatId, nLayer));
        if (nValue > nOldValue)
        {
            D2StatRiseEntry tEntry;
            tEntry.hUnit = hUnit;
            tEntry.nStatId = nStatId;
            tEntry.nAmount = nValue - nOldValue;
            sub_00000001402F2A80(sub_0000000140362360()->tStatRises, &tEntry);
        }
    }
}
