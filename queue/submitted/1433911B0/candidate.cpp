// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433911B0;
struct Object_1433911B0_1;
struct Object_1433911B0
{
    void* AsyncWorkQueueSize;               // 0x00
    void* AsyncWorkQueue;                   // 0x08
    char _unk0x10[0x40];
    volatile unsigned long long CurrentAsyncWorkloadHead; // 0x50
    void* volatile CurrentAsyncWorkloadTail; // 0x58
};
struct Object_1433911B0_1
{
    long long _unk0x00[4];
};


namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal { void* DequeueAsyncWork(Object_1433911B0* pArg1); } } }

// 0x00000001433911B0
void* pmD3DX12Residency::Internal::ResidencyManagerInternal::DequeueAsyncWork(Object_1433911B0* pArg1)
{
    if ((void*)pArg1->CurrentAsyncWorkloadHead == pArg1->CurrentAsyncWorkloadTail)
    {
        return 0;
    }
    unsigned long long currentHead = pArg1->CurrentAsyncWorkloadHead % (unsigned long long)pArg1->AsyncWorkQueueSize;
    void* pWork = (Object_1433911B0_1*)pArg1->AsyncWorkQueue + (currentHead);
    ++pArg1->CurrentAsyncWorkloadHead;
    return pWork;
}
