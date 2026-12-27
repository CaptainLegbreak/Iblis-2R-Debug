// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AE280;
struct Object_1433AE280_1;
struct Object_1433AE280_1
{
    char _unk0x00[0x8];
    void* pUnderlying;                      // 0x08
    long long Size;                         // 0x10
    void* LastGPUSyncPoint;                 // 0x18
};
struct Object_1433AE280
{
    Object_1433AE280* p00;                  // 0x00
};

namespace pmD3DX12Residency { namespace Internal { namespace LRUCache {
void Evict(void*, void*);   // 0x0000000143399080
// iblis: differs the types here are placeholders, and the code is the same
} } }

namespace pmD3DX12Residency { namespace Internal { namespace LRUCache { void TrimToSyncPointInclusive(Object_1433AE280* pArg1, long long CurrentUsage, long long CurrentBudget, void** EvictionList, unsigned int* NumObjectsToEvict, void* SyncPoint); } } }

// 0x00000001433AE280
void pmD3DX12Residency::Internal::LRUCache::TrimToSyncPointInclusive(Object_1433AE280* pArg1, long long CurrentUsage, long long CurrentBudget, void** EvictionList, unsigned int* NumObjectsToEvict, void* SyncPoint)
{
    *NumObjectsToEvict = 0;
    Object_1433AE280* pResourceEntry = pArg1->p00;
    while (pResourceEntry != pArg1)
    {
        Object_1433AE280_1* pObject = (Object_1433AE280_1*)((char*)pResourceEntry - 48);
        if (pObject->LastGPUSyncPoint > SyncPoint || CurrentUsage < CurrentBudget)
            break;
        EvictionList[(unsigned long long)*NumObjectsToEvict] = pObject->pUnderlying;
        ++*NumObjectsToEvict;
        pmD3DX12Residency::Internal::LRUCache::Evict(pArg1, pObject);
        CurrentUsage -= pObject->Size;
        pResourceEntry = pArg1->p00;
    }
}
