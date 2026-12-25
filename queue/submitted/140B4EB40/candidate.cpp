// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B4EB40;
struct Object_140B4EB40_1;
struct Object_140B4EB40_1
{
    char _unk0x00[0x30];
    Object_140B4EB40_1* p30;                // 0x30
};
struct Object_140B4EB40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x50];
    Object_140B4EB40_1* ptLogicalSubsets;   // 0x58
};

void* sub_0000000140B505C0(void*);   // 0x0000000140B505C0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B4EB40
void sub_0000000140B4EB40(Object_140B4EB40* ptLogicalRoomInfo, int nArg2)
{
    ptLogicalRoomInfo->n04 = nArg2;
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_ASSERT(ptLogicalRoomInfo->ptLogicalSubsets == nullptr);
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        Object_140B4EB40_1* pLocal2 = ptLogicalRoomInfo->ptLogicalSubsets;
        ptLogicalRoomInfo->ptLogicalSubsets = (Object_140B4EB40_1*)sub_0000000140B505C0(sub_0000000141A00380());
        ptLogicalRoomInfo->ptLogicalSubsets->p30 = pLocal2;
    }
}
