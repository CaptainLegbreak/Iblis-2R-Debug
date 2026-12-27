// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pmD3DX12Residency { struct ResidencySet; }
namespace pmD3DX12Residency {
struct ResidencySet
{
    int CommandListIndex;                   // 0x00
    char _unk0x04[0x4];
    void* ppSet;                            // 0x08
    int MaxResidencySetSize;                // 0x10
    int CurrentSetSize;                     // 0x14
    unsigned char IsOpen;                   // 0x18
    unsigned char OutOfMemory;              // 0x19
    char _unk0x1A[0x6];
    void* pSyncManager;                     // 0x20
    void* Allocator;                        // 0x28
};
}


// 0x000000014337DB10
void* sub_000000014337DB10(pmD3DX12Residency::ResidencySet* pArg1, void* pArg2)
{
    pArg1->CommandListIndex = -1;
    pArg1->ppSet = 0;
    pArg1->MaxResidencySetSize = 0;
    pArg1->CurrentSetSize = 0;
    pArg1->IsOpen = 0;
    pArg1->OutOfMemory = 0;
    pArg1->pSyncManager = 0;
    pArg1->Allocator = pArg2;
    return pArg1;
}
