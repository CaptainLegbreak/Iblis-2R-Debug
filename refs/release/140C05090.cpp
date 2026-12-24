// Starting point from Iblis-2R, Release 0x1402E24B0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2ActiveRoomStrc;

struct ItemData_1402E24B0
{
    unsigned char aUnk00[0x18];
    unsigned int dwFlags;            // 0x18
};

struct D2UnitStrc
{
    int dwUnitType;                  // 0x00
    int dwClassId;                   // 0x04
    unsigned char aUnk08[8];
    ItemData_1402E24B0* pItemData;   // 0x10
};

struct D2GameStrc
{
    unsigned char aUnk00[0x106];
    unsigned char nItemsTxtVersion;  // 0x106
};

struct Table_1402E24B0
{
    void* pRecords;                  // 0x00
    int nRecords;                    // 0x08
};

struct D2DataTablesStrc
{
    unsigned char aUnk00[0x15A0];
    Table_1402E24B0 tItems;          // 0x15C0
};

struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;   // 0x00
    void* pUnused;                   // 0x08
};

extern D2DataTablesSlotStrc g_aDataTables[4];

// Which item to make, and where.
struct ItemPlace_1402E24B0
{
    int nClassId;                    // 0x00
    unsigned short nX;               // 0x04
    unsigned short nY;               // 0x06
    unsigned char nMode;             // 0x08
};

D2UnitStrc* SUNIT_AllocUnitData(int nType, int nClassId, int nX, int nY, D2GameStrc* pGame, D2ActiveRoomStrc* pRoom,
                                unsigned short nCount, int nMode, int nUnknown, void* pUnknown);   // 0x0000000140C98E50
unsigned long long sub_0000000140A4B6B0(D2UnitStrc* pItem, const void* pData, unsigned long long nSize, int bSave, void* pUnused,
                                        int nVersion, int* pError);   // 0x0000000140A4B6B0
void sub_00000001402E58A0(D2GameStrc* pGame, D2UnitStrc* pItem);
void sub_00000001402E5980(D2GameStrc* pGame, D2UnitStrc* pItem);
void sub_0000000140C98F80(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C98F80

inline D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nVersion)
{
#line 1876 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptGame);
    return g_aDataTables[nVersion].pDataTables;
}

inline ItemData_1402E24B0* GetItemData(D2UnitStrc* pItem)
{
    ItemData_1402E24B0* pData = nullptr;
    if (pItem && pItem->dwUnitType == 4)
        pData = pItem->pItemData;
    return pData;
}

inline void SetItemFlag(D2UnitStrc* pItem, unsigned int dwFlag, bool bSet)
{
    ItemData_1402E24B0* pData = GetItemData(pItem);
    if (pData)
    {
        if (bSet)
            pData->dwFlags |= dwFlag;
        else
            pData->dwFlags &= ~dwFlag;
    }
}

// Creates an item in the game from its packed form. *pBytesUsed gets the size of the packed form, or zero. No caller sets nError:
// its slot only takes the decoder's error flag. What the decoder's fifth argument was isn't known, since it never reads it.
// 0x0000000140C05090
D2UnitStrc* sub_0000000140C05090(D2GameStrc* pGame, D2ActiveRoomStrc* pRoom, const void* pData, int nSize, int nError,
                                 const ItemPlace_1402E24B0* pPlace, int* pBytesUsed, int nVersion)
{
    if (!pGame)
        return nullptr;
    const int nClassId = pPlace->nClassId;
    if (nClassId < 0)
    {
        *pBytesUsed = 0;
        return nullptr;
    }
    const Table_1402E24B0* pItems = &DATATBLS_GetDataTables(pGame->nItemsTxtVersion)->tItems;
    if (!pItems || nClassId >= pItems->nRecords)
    {
        *pBytesUsed = 0;
        return nullptr;
    }
    D2UnitStrc* pItem = SUNIT_AllocUnitData(4, nClassId, pPlace->nX, pPlace->nY, pGame, pRoom, 1, pPlace->nMode, 0, nullptr);
    if (!pItem)
        return nullptr;
    const int nBytes = (int)sub_0000000140A4B6B0(pItem, pData, nSize, 1, pItem, nVersion, &nError);
    *pBytesUsed = nBytes;
    if (nBytes && !nError)
    {
        SetItemFlag(pItem, 0x80000, true);
        SetItemFlag(pItem, 0x2000, false);
        sub_00000001402E58A0(pGame, pItem);
        sub_00000001402E5980(pGame, pItem);
        return pItem;
    }
    sub_0000000140C98F80(pGame, pItem);
    return nullptr;
}
