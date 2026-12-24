// Starting point from Iblis-Resurrected, ReleaseAssert 0x14038A8D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Corpse field getter (D2MOO/Iblis-Codex: INVENTORY_GetUnitGUIDFromCorpse), with D2R's assert on the corpse.
#include "D2Assert.h"

struct D2CorpseStrc
{
    int nUnitId;                 // +0x00
    unsigned int dwUnitId;       // +0x04
    unsigned int nMercNameId;    // +0x08
    unsigned char _unk0x0C[0x4];
    D2CorpseStrc* pNext;         // +0x10
};

// 0x0000000140A728E0
unsigned int INVENTORY_GetUnitGUIDFromCorpse(D2CorpseStrc* hBodyList)
{
#line 4339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hBodyList);
    if (!hBodyList)
    {
        return 0;
    }

    return hBodyList->dwUnitId;
}
