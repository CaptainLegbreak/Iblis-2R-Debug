// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AE180;
namespace pmD3DX12Residency { struct ManagedObject; }
namespace pmD3DX12Residency {
struct ManagedObject
{
    char _unk0x00[0x8];
    void* pUnderlying;                      // 0x08
    char _unk0x10[0x8];
    void* LastGPUSyncPoint;                 // 0x18
    long long LastUsedTimestamp;            // 0x20
};
}
struct Object_1433AE180
{
    Object_1433AE180* Flink;                // 0x00
};

namespace pmD3DX12Residency { namespace Internal { namespace LRUCache {
void Evict(void*, void*);   // 0x0000000143399080
// iblis: differs the types here are placeholders, and the code is the same
} } }

namespace pmD3DX12Residency { namespace Internal { namespace LRUCache { void TrimAgedAllocations(Object_1433AE180* pArg1, void** MaxSyncPoint, void** EvictionList, unsigned int* NumObjectsToEvict, long long CurrentTimeStamp, long long MinDelta); } } }

// 0x00000001433AE180
void pmD3DX12Residency::Internal::LRUCache::TrimAgedAllocations(Object_1433AE180* pArg1, void** MaxSyncPoint, void** EvictionList, unsigned int* NumObjectsToEvict, long long CurrentTimeStamp, long long MinDelta)
{
    Object_1433AE180* pResourceEntry = pArg1->Flink;
    while (pResourceEntry != pArg1)
    {
        pmD3DX12Residency::ManagedObject* pObject = (pmD3DX12Residency::ManagedObject*)((char*)pResourceEntry - 48);
        if (MaxSyncPoint && pObject->LastGPUSyncPoint >= *MaxSyncPoint || (unsigned long long)(CurrentTimeStamp - pObject->LastUsedTimestamp) <= MinDelta)
            break;
        EvictionList[(unsigned long long)*NumObjectsToEvict] = pObject->pUnderlying;
        ++*NumObjectsToEvict;
        pmD3DX12Residency::Internal::LRUCache::Evict(pArg1, pObject);
        pResourceEntry = pArg1->Flink;
    }
}
