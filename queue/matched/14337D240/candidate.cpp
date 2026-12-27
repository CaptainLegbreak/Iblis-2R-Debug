// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pmD3DX12Residency { struct ManagedObject; }
namespace pmD3DX12Residency {
struct ManagedObject
{
    int ResidencyStatus;                    // 0x00
    char _unk0x04[0x4];
    void* pUnderlying;                      // 0x08
    void* Size;                             // 0x10
    void* LastGPUSyncPoint;                 // 0x18
    void* LastUsedTimestamp;                // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
}

extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014337D240
void* sub_000000014337D240(pmD3DX12Residency::ManagedObject* pArg1)
{
    pArg1->ResidencyStatus = 0;
    pArg1->pUnderlying = 0;
    pArg1->Size = 0;
    pArg1->LastGPUSyncPoint = 0;
    pArg1->LastUsedTimestamp = 0;
    pArg1->p30 = 0;
    pArg1->p38 = 0;
    memset(&pArg1->n28, 0, 8);
    return pArg1;
}
