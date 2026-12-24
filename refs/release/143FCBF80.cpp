// Starting point from Iblis-Resurrected, ReleaseAssert 0x14151E6C0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000143FCBF80  D2Client\src\UI\Widgets\LootFilterRuleDetailsListEntry.cpp
// D2R-only (loot filter). Sort order of two entries by their records (virtual slot 10): by the byte at +0x10C, then the word at +0xFC (unsigned).
#include "D2Assert.h"

struct LootFilterEntryRecord
{
    char _unk0x000[0xFC];
    unsigned short nSortIndex;                       // +0x0FC
    char _unk0x0FE[0xE];
    unsigned char nSortTier;                         // +0x10C
};

class LootFilterRuleDetailsListEntry
{
public:
    virtual void sub_Slot00() = 0;
    virtual void sub_Slot01() = 0;
    virtual void sub_Slot02() = 0;
    virtual void sub_Slot03() = 0;
    virtual void sub_Slot04() = 0;
    virtual void sub_Slot05() = 0;
    virtual void sub_Slot06() = 0;
    virtual void sub_Slot07() = 0;
    virtual void sub_Slot08() = 0;
    virtual void sub_Slot09() = 0;
    virtual LootFilterEntryRecord* GetRecord() = 0;    // vtable +0x50
};

class LootFilterRuleDetailsList;

// 0x0000000143FCBF80
bool sub_0000000143FCBF80_Less(LootFilterRuleDetailsList*, LootFilterRuleDetailsListEntry* pLeft, LootFilterRuleDetailsListEntry* pRight)
{
    LootFilterEntryRecord* pLeftRecord = pLeft->GetRecord();
    LootFilterEntryRecord* pRightRecord = pRight->GetRecord();
#line 535 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    D2_ASSERT(lhsItemStats && rhsItemStats);
    if (pLeftRecord->nSortTier != pRightRecord->nSortTier)
    {
        return pLeftRecord->nSortTier < pRightRecord->nSortTier;
    }
    return pLeftRecord->nSortIndex < pRightRecord->nSortIndex;
}
