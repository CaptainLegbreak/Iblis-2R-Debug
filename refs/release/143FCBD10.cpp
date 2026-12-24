// Starting point from Iblis-Resurrected, ReleaseAssert 0x14151F5E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000143FCBD10  D2Client\src\UI\Widgets\LootFilterRuleDetailsListEntry.cpp
// D2R-only (loot filter). Sort order of two entries by their records (virtual slot 10): by the word at +0x12E,
// then by the int at +0xE8.
#include "D2Assert.h"

struct LootFilterEntryRecord
{
    char _unk0x000[0xE8];
    int nOrder;                                        // +0xE8
    char _unk0x0EC[0x12E - 0xEC];
    short nGroup;                                      // +0x12E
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

// 0x0000000143FCBD10
bool sub_0000000143FCBD10_Less(LootFilterRuleDetailsList*, LootFilterRuleDetailsListEntry* pLeft, LootFilterRuleDetailsListEntry* pRight)
{
    LootFilterEntryRecord* pLeftRecord = pLeft->GetRecord();
    LootFilterEntryRecord* pRightRecord = pRight->GetRecord();
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListEntry.cpp"
    D2_ASSERT(lhsItemStats && rhsItemStats);
    if (pLeftRecord->nGroup != pRightRecord->nGroup)
    {
        return pLeftRecord->nGroup < pRightRecord->nGroup;
    }
    return pLeftRecord->nOrder < pRightRecord->nOrder;
}
