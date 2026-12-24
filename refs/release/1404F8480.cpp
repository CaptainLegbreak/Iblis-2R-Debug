// Starting point from Iblis-2R, Release 0x1400E2680 (another build of the same source): right about what the function does, not about Debug's exact form.
// SCMD_HandleItemStatUpdate
// After Iblis-Codex's SCMD_HandleItemStatUpdate (1.14d 0x0045E130, Source/D2Client/GAME/SCmd.cpp): reads an item's id,
// stat and value from the packet's bit stream and applies them to the item (ITEM_UpdateItemStat inlined).
#include "D2Assert.h"

struct D2ItemDataStrc
{
    char _unk0x00[0x18];
    unsigned int dwItemFlags;               // 0x18
};

struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x10 - 0x4];
    D2ItemDataStrc* pItemData;              // 0x10
    char _unk0x18[0x1BD - 0x18];
    unsigned char nDataSet;                 // 0x1BD
};

struct D2DataTablesStrc
{
    char _unk0x00[0x14D0];
    unsigned char nStatShift;               // 0x14D0
    char _unk0x14F1[0x14D4 - 0x14D1];
    unsigned int skillMask;                // 0x14D4
};

struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused08;                        // 0x08
};

struct BitReader_1400E1060
{
    const void* pData;          // 0x00
    long long nBitCount;        // 0x08
    long long nBitPos;          // 0x10
    long long nCache;           // 0x18
    int nCacheBits;             // 0x20
};

struct D2GSPacketSrv3E
{
    unsigned char nHeader;                  // 0x00
    unsigned char nSize;                    // 0x01
    unsigned char pBuffer[1];               // 0x02
};

extern D2DataTablesSlotStrc g_aDataTables[4];
extern int g_PlayerIndex;

unsigned int sub_00000001419F3AF0(BitReader_1400E1060* pReader, unsigned long long nBits);   // 0x00000001419F3AF0
// the client's units: one hash table of 128 lists for each unit type
struct UnitHashTable_140067470
{
    void* apFirst[128];                     // by the low seven bits of the id
};
extern UnitHashTable_140067470 g_0000000141DCF310[];
D2UnitStrc* sub_000000014049C1C0(UnitHashTable_140067470* pTable, unsigned int nBucket, int nUnitId, int nUnitType);   // 0x000000014049C1C0
inline D2UnitStrc* CLIENT_FindUnit(int nUnitId, int nUnitType)
{
    return sub_000000014049C1C0(&g_0000000141DCF310[nUnitType], nUnitId & 0x7F, nUnitId, nUnitType);
}
D2UnitStrc* sub_000000014006B290(int nUnitId);
int ITEM_SetChargedSkill(D2UnitStrc* pUnit, int nSkill, int nLevel, int nCharges);
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, unsigned short nLayer);
void ITEM_RefreshEquippedItems(D2UnitStrc* pUnit);

inline D2ItemDataStrc* ITEMS_GetItemData(D2UnitStrc* pItem)
{
    if (pItem && pItem->dwUnitType == 4)
        return pItem->pItemData;
    return nullptr;
}

inline unsigned int ITEMS_CheckItemFlag(D2UnitStrc* pItem, unsigned int dwFlag)
{
    D2ItemDataStrc* pItemData = ITEMS_GetItemData(pItem);
    if (!pItemData)
        return 0;
    return pItemData->dwItemFlags & dwFlag;
}

inline void ITEMS_SetItemFlag(D2UnitStrc* pItem, unsigned int dwFlag, int bSet)
{
    D2ItemDataStrc* pItemData = ITEMS_GetItemData(pItem);
    if (!pItemData)
        return;
    if (bSet)
        pItemData->dwItemFlags |= dwFlag;
    else
        pItemData->dwItemFlags &= ~dwFlag;
}

inline D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nVersion)
{
    D2_ASSERT(nVersion >= 1 && nVersion <= 3);
    return g_aDataTables[nVersion].pDataTables;
}

inline void ITEM_UpdateItemStat(int nItemId, unsigned char bSet, int nStat, int nValue, unsigned short nLayer)
{
    D2UnitStrc* pItem = CLIENT_FindUnit(nItemId, 4);
    if (!pItem)
        return;

    D2DataTablesStrc* pDataTables = DATATBLS_GetDataTables(pItem->nDataSet);
    if (nStat == 0xCC)
    {
        if (sub_000000014006B290(g_PlayerIndex))
            ITEM_SetChargedSkill(pItem, nLayer >> pDataTables->nStatShift, nLayer & pDataTables->skillMask, (unsigned char)nValue);
        return;
    }

    if (bSet == 1)
        STATLIST_SetUnitStat(pItem, nStat, nValue, 0);

    if (!sub_000000014006B290(g_PlayerIndex))
        return;

    if (nStat != 0x46)
    {
        ITEM_RefreshEquippedItems(sub_000000014006B290(g_PlayerIndex));
        return;
    }

    if (nValue > 0 && ITEMS_CheckItemFlag(pItem, 0x4000))
        ITEMS_SetItemFlag(pItem, 0x4000, 0);
}

// 0x00000001404F8480
void SCMD_HandleItemStatUpdate(D2GSPacketSrv3E* pPacket)
{
    BitReader_1400E1060 tReader;
    tReader.nCacheBits = 0;
    tReader.pData = pPacket->pBuffer;
    tReader.nBitPos = 0;
    tReader.nCache = 0;
    tReader.nBitCount = 8 * pPacket->nSize - 16;

    unsigned int nItemId;
    if (!sub_00000001419F3AF0(&tReader, 1))
        nItemId = sub_00000001419F3AF0(&tReader, 8);
    else if (!sub_00000001419F3AF0(&tReader, 1))
        nItemId = sub_00000001419F3AF0(&tReader, 16);
    else
        nItemId = sub_00000001419F3AF0(&tReader, 32);

    const unsigned char bSet = sub_00000001419F3AF0(&tReader, 1);
    const unsigned int nStat = sub_00000001419F3AF0(&tReader, 9);

    unsigned int nValue;
    if (!sub_00000001419F3AF0(&tReader, 1))
        nValue = sub_00000001419F3AF0(&tReader, 8);
    else if (!sub_00000001419F3AF0(&tReader, 1))
        nValue = sub_00000001419F3AF0(&tReader, 16);
    else
        nValue = sub_00000001419F3AF0(&tReader, 32);

    unsigned short nLayer;
    if (!sub_00000001419F3AF0(&tReader, 1))
        nLayer = sub_00000001419F3AF0(&tReader, 8);
    else
        nLayer = sub_00000001419F3AF0(&tReader, 16);

    ITEM_UpdateItemStat(nItemId, bSet, nStat, nValue, nLayer);
}
