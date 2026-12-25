// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140641480;
struct Object_1406463D0;
struct Object_140641480
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x18];
    int n20;                                // 0x20
};

bool sub_0000000140641400(void*, int);   // 0x0000000140641400
bool sub_00000001406463D0(Object_1406463D0*);   // 0x00000001406463D0

// 0x0000000140641480
bool sub_0000000140641480(Object_1406463D0* pArg1, Object_140641480* itemData)
{
#line 266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp"
    D2_ASSERT(itemData);
    int nLocal1 = itemData->n04;
    bool bLocal2 = false;
    if (sub_00000001406463D0(pArg1) && (nLocal1 == 2 || nLocal1 == 1 || nLocal1 == 3) && (itemData->n20 & 0x400000 || itemData->n20 & 0x800))
        bLocal2 = true;
    if (!bLocal2)
        bLocal2 = sub_0000000140641400(pArg1, nLocal1);
    return bLocal2;
}
