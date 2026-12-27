// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2R/ItemData.h"

struct UNIT;

ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50
bool sub_0000000140C6BFE0(void*);   // 0x0000000140C6BFE0

// 0x0000000140C6BBC0
void* sub_0000000140C6BBC0(void* pArg1, unsigned char nArg2)
{
    if (!pArg1 || !sub_0000000140C6BFE0(pArg1))
    {
        return 0;
    }
    ItemData* pLocal1 = (ItemData*)UnitGetItemData((UNIT*)pArg1);
    pLocal1->nA4 = nArg2;
    return pArg1;
}
