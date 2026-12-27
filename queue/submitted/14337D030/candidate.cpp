// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pmD3DX12Residency { namespace Internal { struct DeviceWideSyncPoint; }}
namespace pmD3DX12Residency { namespace Internal {
struct DeviceWideSyncPoint
{
    void* GenerationID;                     // 0x00
    int NumQueueSyncPoints;                 // 0x08
    char _unk0x0C[0x14];
    unsigned char n20;                      // 0x20
};
}}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void sub_000000014337D4C0(void*);   // 0x000000014337D4C0

// 0x000000014337D030
void* sub_000000014337D030(pmD3DX12Residency::Internal::DeviceWideSyncPoint* pArg1, int NumQueues, void* Generation)
{
    pArg1->GenerationID = Generation;
    pArg1->NumQueueSyncPoints = NumQueues;
    VectorConstructorIterator((long long)(&pArg1->n20), 16, 1, (void(*)(void*))sub_000000014337D4C0);
    return pArg1;
}
