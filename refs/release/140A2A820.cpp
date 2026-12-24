// Starting point from Iblis-2R, Release 0x140281190 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Data_140281190
{
    int n0;
};

struct Node_140281190
{
    int nId;                         // 0x00
    Data_140281190 tData;                  // 0x4
    char padData[0x48 - 0x4 - 4];
    Node_140281190* pNext;                 // 0x48
};

struct Record_140281190
{
    char pad0[0x48];
    Data_140281190 tData;                  // 0x48
};

struct Owner_140281190
{
    char pad0[0x118];
    Node_140281190* pFirst;                // 0x118
};

Record_140281190* sub_0000000140258950(void* pContext, int nId);

// Finds the data for nId in the owner's list, or falls back to the shared record for that id.
// 0x0000000140A2A820
Data_140281190* sub_0000000140A2A820(void* pContext, Owner_140281190* pOwner, int nId)
{
    for (Node_140281190* pNode = pOwner->pFirst; pNode; pNode = pNode->pNext)
    {
#line 1221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT(BC_VERIFY: ptVisInfo->eLevelId != LEVEL_ID_NONE);
        if (nId == pNode->nId)
            return &pNode->tData;
    }
    return &sub_0000000140258950(pContext, nId)->tData;
}
