// 0x0000000143FD0410  sort
// D2R-only (loot filter): the sort entry for 88-byte loot filter entries: passes the range, its length and a copy of
// the 24-byte predicate to the sort loop (0x14151BF10, std::_Sort_unchecked's shape).

struct D2LootFilterRuleStrc
{
    unsigned char aData[0x58];
};

struct D2LootFilterSortKey
{
    void* pOrder;                                    // +0x00
    void* pExtra;                                    // +0x08
};

struct D2LootFilterRuleLess
{
    void* pContext;                                  // +0x00
    D2LootFilterSortKey tKey;                        // +0x08

    D2LootFilterRuleLess(const D2LootFilterRuleLess& tOther) : pContext(tOther.pContext), tKey(tOther.tKey) {}
};

void sub_0000000143FCEA90(D2LootFilterRuleStrc* pFirst, D2LootFilterRuleStrc* pLast, long long nCount, D2LootFilterRuleLess tPred);   // 0x0000000143FCEA90

// 0x0000000143FD0410
void sub_0000000143FD0410(D2LootFilterRuleStrc* pFirst, D2LootFilterRuleStrc* pLast, D2LootFilterRuleLess tPred)
{
    sub_0000000143FCEA90(pFirst, pLast, pLast - pFirst, tPred);
}
