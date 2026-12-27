// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433ACEF0;
struct Object_1433ACEF0
{
    char _unk0x00[0xA8];
    long long CurrentSyncPointGeneration;   // 0xA8
};

int sub_0000000143398F10(void*);   // 0x0000000143398F10
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014339D390(void*, void*);   // 0x000000014339D390
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014339E460(void*);   // 0x000000014339E460
// iblis: differs this caller does not show the class behind the pointer

namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal { int SignalFence(Object_1433ACEF0* pArg1, void* Queue, void* QueueFence); } } }

// 0x00000001433ACEF0
int pmD3DX12Residency::Internal::ResidencyManagerInternal::SignalFence(Object_1433ACEF0* pArg1, void* Queue, void* QueueFence)
{
    int hr = sub_000000014339D390(QueueFence, Queue);
    sub_000000014339E460(QueueFence);
    if (hr >= 0)
        hr = sub_0000000143398F10(pArg1);
    ++pArg1->CurrentSyncPointGeneration;
    return hr;
}
