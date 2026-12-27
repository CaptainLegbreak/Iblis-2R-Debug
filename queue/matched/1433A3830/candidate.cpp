// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1433A3830;
namespace pmD3DX12Residency { struct ManagedObject; }
struct Object_1433A3830_2;
struct Object_1433A3830
{
    unsigned int CommandListIndex;          // 0x00
};
struct Object_1433A3830_2
{
    long long _unk0x00[1];
};
namespace pmD3DX12Residency {
struct ManagedObject
{
    char _unk0x00[0x28];
    Object_1433A3830_2 CommandListsUsedOn[1];
};
}


namespace pmD3DX12Residency { namespace ResidencySet { void Remove(Object_1433A3830* pArg1, pmD3DX12Residency::ManagedObject* pObject); } }

// 0x00000001433A3830
void pmD3DX12Residency::ResidencySet::Remove(Object_1433A3830* pArg1, pmD3DX12Residency::ManagedObject* pObject)
{
    unsigned int dwQwordIndex = pArg1->CommandListIndex / 64;
    int dwBitIndex = pArg1->CommandListIndex % 64;
    void* qwBitMask = (void*)(1ULL << dwBitIndex);
    _InterlockedAnd64((volatile long long*)(&pObject->CommandListsUsedOn[dwQwordIndex]), ~(long long)qwBitMask);
}
