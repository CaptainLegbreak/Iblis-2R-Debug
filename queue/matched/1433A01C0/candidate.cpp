// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1433A3510;
struct Object_1433A01C0;
namespace pmD3DX12Residency { struct ManagedObject; }
struct Object_1433A01C0_2;
struct Object_1433A01C0
{
    unsigned int CommandListIndex;          // 0x00
    char _unk0x04[0x4];
    void* ppSet;                            // 0x08
    int MaxResidencySetSize;                // 0x10
    int CurrentSetSize;                     // 0x14
    char _unk0x18[0x1];
    unsigned char OutOfMemory;              // 0x19
};
namespace pmD3DX12Residency {
struct ManagedObject
{
    char _unk0x00[0x28];
    long long CommandListsUsedOn[1];
};
}
struct Object_1433A01C0_2
{
    long long _unk0x00[1];
};

void sub_00000001433A3510(Object_1433A3510*);   // 0x00000001433A3510

namespace pmD3DX12Residency { namespace ResidencySet { bool Insert(Object_1433A01C0* pArg1, pmD3DX12Residency::ManagedObject* pObject); } }

// 0x00000001433A01C0
bool pmD3DX12Residency::ResidencySet::Insert(Object_1433A01C0* pArg1, pmD3DX12Residency::ManagedObject* pObject)
{
    unsigned int dwQwordIndex = pArg1->CommandListIndex / 64;
    int dwBitIndex = pArg1->CommandListIndex % 64;
    long long qwBitMask = 1ULL << dwBitIndex;
    if (!(pObject->CommandListsUsedOn[dwQwordIndex] & qwBitMask))
    {
        _InterlockedOr64((volatile long long*)(&pObject->CommandListsUsedOn[dwQwordIndex]), qwBitMask);
        if (!pArg1->ppSet || pArg1->CurrentSetSize >= pArg1->MaxResidencySetSize)
        {
            sub_00000001433A3510((Object_1433A3510*)pArg1);
        }
        if (!pArg1->ppSet)
        {
            pArg1->OutOfMemory = 1;
            return false;
        }
        ((long long*)pArg1->ppSet)[pArg1->CurrentSetSize] = (long long)pObject;
        ++pArg1->CurrentSetSize;
        return true;
    }
    else
    {
        return false;
    }
}
