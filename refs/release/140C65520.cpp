// Starting point from Iblis-2R, Release 0x1402D3C00 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2GameStrc
{
    char p00[0x2230];
    D2UnitStrc* pPlayerList[128];           // 0x2230
    D2UnitStrc* pMonsterList[128];          // 0x2630
    D2UnitStrc* pObjectList[128];           // 0x2A30
    D2UnitStrc* pItemList[128];             // 0x2E30
    D2UnitStrc* pMissileList[128];          // 0x3230
};
struct D2ClientStrc;
struct D2StatListStrc
{
    char p00[0x1C];
    int nFlags;                             // 0x1C
};
struct D2UnitDataStrc
{
    char p00[0x18];
    unsigned int dwItemFlags;               // 0x18
    char p1C[0xD4];
    D2ClientStrc* pClient;                  // 0xF0
};
struct D2UnitStrc
{
    int dwUnitType;                         // 0x000
    int dwClassId;                          // 0x004
    unsigned int id;                        // 0x008
    int mode;                               // 0x00C
    D2UnitDataStrc* pUnitData;              // 0x010
    char p18[0x70];
    D2StatListStrc* stats;                  // 0x088
    char p90[0xC8];
    D2UnitStrc* pListNext;                  // 0x158
    char p160[0x5D];
    unsigned char tableIndex;               // 0x1BD
};
struct Tables_1402D3C00
{
    char p00[0x298];
    int nStates;                            // 0x2D0
};
struct D2DataTablesSlotStrc
{
    Tables_1402D3C00* pDataTables;
    void* unused;
};
extern D2DataTablesSlotStrc g_aDataTables[4];
int sub_000000014020E750(D2UnitStrc* pUnit, int nStat, unsigned short nLayer);
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStat, int nValue, unsigned short nLayer);
int sub_000000014022D060(D2UnitStrc* pItem);
void sub_00000001403122E0(D2ClientStrc* pClient, D2UnitStrc* pItem, unsigned int nOwnerId, int nStat, int nValue, unsigned short nLayer);
void sub_00000001402D47D0(D2GameStrc* hClient, D2UnitStrc* pPlayer, D2UnitStrc* pItem);

static __declspec(noinline) D2UnitStrc** sub_000000014032BC10(int nUnitType, D2GameStrc* hClient, unsigned int nUnitGUID);

// The verified bucket lookup, kept here so the compiler sees which registers it leaves alone, as the original's
// whole-program build did.

static D2UnitStrc** sub_000000014032BC10(int nUnitType, D2GameStrc* hClient, unsigned int nUnitGUID)
{
    switch (nUnitType)
    {
    case 0:
        return &hClient->pPlayerList[nUnitGUID & 0x7F];
    case 1:
        return &hClient->pMonsterList[nUnitGUID & 0x7F];
    case 2:
        return &hClient->pObjectList[nUnitGUID & 0x7F];
    case 3:
        return &hClient->pMissileList[nUnitGUID & 0x7F];
    case 4:
        return &hClient->pItemList[nUnitGUID & 0x7F];
    }
    return nullptr;
}

__forceinline Tables_1402D3C00* GetTables(unsigned char nVersion)
{
#line 2140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hPlayer);
    return g_aDataTables[nVersion].pDataTables;
}

__forceinline unsigned int* StateBits(D2StatListStrc* pStats)
{
    return reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(pStats) + 0xAF0);
}

inline int CheckState(D2UnitStrc* pUnit, int nState)
{
    if (!pUnit)
        return 0;
    switch (pUnit->dwUnitType)
    {
    default:
        return 0;
    case 0:
    case 1:
    case 3:
        if (nState < GetTables(pUnit->tableIndex)->nStates)
        {
            D2StatListStrc* pStats = pUnit->stats;
            if (pStats && pStats->nFlags < 0)
                return (StateBits(pStats)[unsigned(nState) >> 5] & (1u << (unsigned(nState) & 31))) != 0;
        }
        break;
    }
    return 0;
}

inline D2UnitStrc* FindUnit(D2GameStrc* hClient, int nUnitType, unsigned int nUnitId)
{
#line 2145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hClient);
    D2UnitStrc** ppList = sub_000000014032BC10(nUnitType, hClient, nUnitId);
    if (!ppList)
        return nullptr;
    for (D2UnitStrc* pUnit = *ppList; pUnit; pUnit = pUnit->pListNext)
        if (pUnit->id == nUnitId)
            return pUnit;
    return nullptr;
}

inline D2ClientStrc* GetClient(D2UnitStrc* pPlayer)
{
    if (pPlayer->dwUnitType == 0)
        return pPlayer->pUnitData->pClient;
    return nullptr;
}

inline unsigned int CheckItemFlag(D2UnitStrc* pItem, unsigned int nFlag)
{
    if (!pItem || pItem->dwUnitType != 4 || !pItem->pUnitData)
        return 0;
    return pItem->pUnitData->dwItemFlags & nFlag;
}

// Adds one to an item's stat, up to nMax, and tells its owner's client unless the owner is dead (state 7). Returns
// whether there was room.
// 0x0000000140C65520
bool sub_0000000140C65520(D2GameStrc* hClient, D2UnitStrc* pItem, int nStat, int nMax)
{
    const int nValue = sub_000000014020E750(pItem, nStat, 0) + 1;
    if (nValue <= nMax)
    {
        STATLIST_SetUnitStat(pItem, nStat, nValue, 0);
        const int nOwnerId = sub_000000014022D060(pItem);
        if (nOwnerId != -1)
        {
            D2UnitStrc* pPlayer = FindUnit(hClient, 0, nOwnerId);
            D2_ASSERT(pPlayer);
            if (!CheckState(pPlayer, 7))
            {
                D2ClientStrc* pClient = GetClient(pPlayer);
                D2_ASSERT(pClient);
                sub_00000001403122E0(pClient, pItem, nOwnerId, nStat, nValue, 0);
                if (nValue >= 1 && CheckItemFlag(pItem, 0x100))
                    sub_00000001402D47D0(hClient, pPlayer, pItem);
            }
        }
        return true;
    }
    return false;
}
