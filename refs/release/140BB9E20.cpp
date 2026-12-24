// Starting point from Iblis-Resurrected, ReleaseAssert 0x1404189B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140BB9E20  Source/D2Game/Player/PlrMsgCheats.cpp
// D2R-only (cheats): the first entry of the cheat item table (0x14238D160, count at 0x14238D300; item type and
// item code per entry) whose type matches one of a record's included item types (up to 7 at +0x6A) and none of its
// excluded ones (up to 5 at +0x78, unset ones skipped; a type of 0 or below ends the included list), as its Items.txt index (asserted to exist,
// line 1474); -1 when none.
#include "D2Assert.h"

struct D2ItemsTxt;

struct D2CheatItemEntry
{
    int nItemType;                                   // +0x00
    unsigned int nItemCode;                          // +0x04
};

struct D2ItemTypeFilterTxt
{
    char _unk0x00[0x6A];
    short aIncludedTypes[7];                         // +0x6A
    short aExcludedTypes[5];                         // +0x78
};

extern D2CheatItemEntry g_000000014238D160[];
extern int g_000000014238D300;

int ITEMS_CheckItemTypeEquivalence(unsigned char nDataSet, int nItemType, int nItemTypeToCheck);
const D2ItemsTxt* DATATBLS_GetItemRecordFromItemCode(unsigned char nDataSet, unsigned int nCode, int* pItemId);

// 0x0000000140BB9E20
int sub_0000000140BB9E20(unsigned char nDataSet, const D2ItemTypeFilterTxt* pRecord)
{
    for (int i = 0; i < g_000000014238D300; ++i)
    {
        bool bExcluded = false;
        int j = 0;
        for (const short* pType = pRecord->aExcludedTypes; j < 5; ++j, ++pType)
        {
            const short nType = *pType;
            if (nType > 0 && ITEMS_CheckItemTypeEquivalence(nDataSet, g_000000014238D160[i].nItemType, nType))
            {
                bExcluded = true;
                break;
            }
        }

        if (bExcluded)
        {
            continue;
        }

        int k = 0;
        for (const short* pIncluded = pRecord->aIncludedTypes; k < 7; ++k, ++pIncluded)
        {
            const short nType = *pIncluded;
            if (nType <= 0)
            {
                break;
            }

            if (ITEMS_CheckItemTypeEquivalence(nDataSet, g_000000014238D160[i].nItemType, nType))
            {
                int nItemId;
#line 1474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                D2_ASSERT(DataTablesGetItemStatsByCode(ver, tDebugItemSearchTbl[i].dwCode, &nIndex));
                return nItemId;
            }
        }
    }

    return -1;
}
