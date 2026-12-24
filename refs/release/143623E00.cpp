// Starting point from Iblis-2R, Release 0x140AEB480 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void _mm_pause(void);
extern "C" void* _InterlockedExchangePointer(void* volatile* pTarget, void* pValue);
#pragma intrinsic(_InterlockedExchangePointer)

void sub_0000000140AF1200(void* pQueue);
int sub_0000000140AF0FF0(void* pQueue);

struct SpinLock_140AEB480
{
    void* volatile pOwner;

    void Lock()
    {
        while (_InterlockedExchangePointer(&pOwner, (void*)&pOwner))
        {
            do
            {
                _mm_pause();
            }
            while (pOwner);
        }
    }

    void Unlock()
    {
        pOwner = nullptr;
    }
};

struct Worker_140AEB480
{
    char pad00[0x30];
    char tQueue[0x80];                      // 0x30
    SpinLock_140AEB480 tLock;               // 0xB0
    char padB8[0x2D];
    bool bIdle;                             // 0xE5
};

// Flushes the worker's queue under its spin lock, then marks it idle when nothing is left.
// 0x0000000143623E00
void sub_0000000143623E00(Worker_140AEB480* pWorker)
{
    auto value = pWorker->tQueue;
    pWorker->tLock.Lock();
    sub_0000000140AF1200(pWorker->tQueue);
    pWorker->tLock.Unlock();

    if (!sub_0000000140AF0FF0(value))
        pWorker->bIdle = true;
}
