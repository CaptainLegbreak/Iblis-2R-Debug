// Starting point from Iblis-Resurrected, ReleaseAssert 0x14058A5A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E79780  Source/D2Game/ITEMS/ItemsMagic.cpp
// Based on Iblis-Codex ITEMS_RollSuperiorItem (1.14d 0x005C2AD0, Source/D2Game/ITEMS/ItemsMagic.cpp): reads the item's
// format and rolls the superior record for either format (both branches call the same roll, as ITEMS_ApplyLowQualityForFormat
// dispatches; the compiler folds them into one call).
struct D2UnitStrc;
struct D2ItemDropStrc;

unsigned short ITEMS_GetItemFormat(D2UnitStrc* pItem);   // 0x0000000140A4A770
int ITEMS_RollSuperiorItemRecord(D2UnitStrc* pItem, D2ItemDropStrc* pItemDrop);

// 0x0000000140E79780
int ITEMS_RollSuperiorItem(D2UnitStrc* pItem, D2ItemDropStrc* pItemDrop)
{
    if (ITEMS_GetItemFormat(pItem) >= 1u)
    {
        return ITEMS_RollSuperiorItemRecord(pItem, pItemDrop);
    }

    return ITEMS_RollSuperiorItemRecord(pItem, pItemDrop);
}
