// Starting point from Iblis-Resurrected, ReleaseAssert 0x14038A8A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// From Iblis-Codex's INVENTORY_GetNextCorpse (1.14d), with D2R's assert on the corpse.
#include "D2Assert.h"

struct D2CorpseStrc
{
    int nUnitId;                                     // +0x00
    char _unk0x04[0xC];
    D2CorpseStrc* pNext;                             // +0x10
};

// 0x0000000140A72870
D2CorpseStrc* INVENTORY_GetNextCorpse(D2CorpseStrc* hBodyList)
{
#line 4325 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hBodyList);
    if (!hBodyList)
    {
        return nullptr;
    }

    return hBodyList->pNext;
}
