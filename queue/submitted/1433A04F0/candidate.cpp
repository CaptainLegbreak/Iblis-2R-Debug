// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A04F0;
struct Object_1433A04F0_1;
struct Object_1433A04F0_1
{
    char _unk0x00[0x10];
};
struct Object_1433A04F0
{
    char _unk0x00[0x8];
    unsigned int NumQueueSyncPoints;        // 0x08
    char _unk0x0C[0x14];
    Object_1433A04F0_1 pQueueSyncPoints[1]; // 0x20
};

namespace pmD3DX12Residency { namespace Internal { namespace QueueSyncPoint {
bool IsCompleted(void*);   // 0x00000001433A0560
// iblis: differs this caller does not show the class behind the pointer
} } }

namespace pmD3DX12Residency { namespace Internal { namespace DeviceWideSyncPoint { unsigned char IsCompleted(Object_1433A04F0* pArg1); } } }

// 0x00000001433A04F0
unsigned char pmD3DX12Residency::Internal::DeviceWideSyncPoint::IsCompleted(Object_1433A04F0* pArg1)
{
    for (unsigned int i = 0; i < pArg1->NumQueueSyncPoints; ++i)
    {
        if (!pmD3DX12Residency::Internal::QueueSyncPoint::IsCompleted(&pArg1->pQueueSyncPoints[(unsigned long long)i]))
            return 0;
    }
    return 1;
}
