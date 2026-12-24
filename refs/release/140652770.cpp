// Starting point from Iblis-2R, Release 0x1400AC0C0 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

// The records this function reads, with only the fields it reads.
struct ItemsTxt_1400AC0C0
{
    char unk0x00[0x134];
    short n134;                             // 0x134
    short n136;                             // 0x136
};
struct UniqueItemsTxt_1400AC0C0
{
    char unk0x00[0x88];
    short n88;                              // 0x88
    short n8A;                              // 0x8A
};
struct SetItemsTxt_1400AC0C0
{
    char unk0x00[0x86];
    short n86;                              // 0x86
    short n88;                              // 0x88
};

ItemsTxt_1400AC0C0* sub_0000000140214DE0(uint8_t nVersion, uint32_t nIndex);
UniqueItemsTxt_1400AC0C0* sub_000000014008A210(uint8_t nVersion, int nId);
SetItemsTxt_1400AC0C0* sub_000000014040F000(uint8_t nVersion, int nId);   // 0x000000014040F000

enum
{
    UNIT_ITEM = 4,
    ITEMQUAL_SET = 5,
    ITEMQUAL_UNIQUE = 7,
};

struct ItemData_1400AC0C0
{
    int dwQualityNo;                        // 0x00
    char unk0x04[0x30];
    int dwFileIndex;                        // 0x34
};

struct Unit_1400AC0C0
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    char unk0x08[0x08];
    ItemData_1400AC0C0* pItemData;          // 0x10
    char unk0x18[0x1BD - 0x18];
    uint8_t nTableIndex;                    // 0x1BD
};

// Reads a short value for an item: from its items record, or from its unique or set record when it has one.
static inline int ClassId(Unit_1400AC0C0* p)
{
    if (!p)
        return -1;
    return p->dwClassId;
}
static inline uint8_t Version(Unit_1400AC0C0* p)
{
    if (!p)
        return 0;
    return p->nTableIndex;
}
static inline int Quality(Unit_1400AC0C0* pItem)
{
    if (pItem->dwUnitType == UNIT_ITEM && pItem->pItemData)
        return pItem->pItemData->dwQualityNo;
    return 2;
}
static inline int FileIndex(Unit_1400AC0C0* pItem)
{
    if (pItem->dwUnitType == UNIT_ITEM && pItem->pItemData)
        return pItem->pItemData->dwFileIndex;
    return -1;
}

// 0x0000000140652770
int sub_0000000140652770(Unit_1400AC0C0* pItem)
{
    int nValue = 0;
    uint8_t nVersion = !pItem ? 0 : pItem->nTableIndex;
    unsigned int nClassId = !pItem ? 0xFFFFFFFFu : pItem->dwClassId;
    ItemsTxt_1400AC0C0* pItemsTxt = sub_0000000140214DE0(nVersion, nClassId);
    if (pItemsTxt && pItemsTxt->n134 > 0)
        nValue = pItemsTxt->n136;

    if (pItem)
    {
        if (Quality(pItem) == ITEMQUAL_UNIQUE)
        {
            UniqueItemsTxt_1400AC0C0* pUnique = sub_000000014008A210(nVersion, FileIndex(pItem));
            if (pUnique && pUnique->n88 > 0)
                nValue = pUnique->n8A;
        }
        else if (Quality(pItem) == ITEMQUAL_SET)
        {
            SetItemsTxt_1400AC0C0* pSet = sub_000000014040F000(nVersion, FileIndex(pItem));
            if (pSet && pSet->n86 > 0)
                nValue = pSet->n88;
        }
    }
    return nValue;
}
