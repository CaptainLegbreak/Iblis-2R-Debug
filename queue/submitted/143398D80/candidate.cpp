// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall WaitForSingleObject(void*, int);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
namespace pmD3DX12Residency { namespace Internal { struct ResidencyManagerInternal; }}
struct Object_143398D80_1;
namespace pmD3DX12Residency { namespace Internal {
struct ResidencyManagerInternal
{
    unsigned long long AsyncWorkQueueSize;  // 0x00
    void* AsyncWorkQueue;                   // 0x08
    void* AsyncWorkEvent;                   // 0x10
    char _unk0x18[0x38];
    volatile unsigned long long CurrentAsyncWorkloadHead; // 0x50
    volatile unsigned long long CurrentAsyncWorkloadTail; // 0x58
    char _unk0x60[0x58];
    void* AsyncThreadWorkCompletionEvent;   // 0xB8
    void* Allocator;                        // 0xC0
    char _unk0xC8[0xCC];
    unsigned int cTrimPercentageMemoryUsageThreshold; // 0x194
};
}}
struct Object_143398D80_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* _unk0x18[1];
};

int sub_00000001415A5A80(int);   // 0x00000001415A5A80
void sub_000000014336D5C0(void*, void*);   // 0x000000014336D5C0

// 0x0000000143398D80
int sub_0000000143398D80(pmD3DX12Residency::Internal::ResidencyManagerInternal* pArg1, void* pMasterSet, void* FenceValueToSignal, void* SyncPointGeneration)
{
    while (pArg1->CurrentAsyncWorkloadTail - pArg1->CurrentAsyncWorkloadHead >= (unsigned long long)pArg1->cTrimPercentageMemoryUsageThreshold)
    {
        WaitForSingleObject(pArg1->AsyncThreadWorkCompletionEvent, -1);
    }
    unsigned long long currentIndex = pArg1->CurrentAsyncWorkloadTail % pArg1->AsyncWorkQueueSize;
    if (((Object_143398D80_1*)pArg1->AsyncWorkQueue)[currentIndex].p08)
    {
        sub_000000014336D5C0(pArg1->Allocator, ((Object_143398D80_1*)pArg1->AsyncWorkQueue)[currentIndex].p08);
    }
    ((Object_143398D80_1*)pArg1->AsyncWorkQueue)[currentIndex].p08 = pMasterSet;
    ((Object_143398D80_1*)pArg1->AsyncWorkQueue)[currentIndex].p10 = FenceValueToSignal;
    ((Object_143398D80_1*)pArg1->AsyncWorkQueue)[currentIndex].p00 = SyncPointGeneration;
    ++pArg1->CurrentAsyncWorkloadTail;
    if (!SetEvent(pArg1->AsyncWorkEvent))
    {
        return sub_00000001415A5A80(GetLastError());
    }
    return 0;
}
