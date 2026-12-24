// Starting point from Iblis-2R, Release 0x14074FAA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Stops the worker thread when it runs: signals it (0x14075F570 and the stop flag), waits for it and closes its
// handle, then under the queue lock empties the job queue and its count, and marks the worker stopped.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct _RTL_SRWLOCK { void* Ptr; };
extern "C" __declspec(dllimport) void AcquireSRWLockExclusive(_RTL_SRWLOCK* pLock);
extern "C" __declspec(dllimport) void ReleaseSRWLockExclusive(_RTL_SRWLOCK* pLock);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* hHandle, unsigned long dwMilliseconds);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* hObject);

#include <emmintrin.h>
struct Entry_140760A90;
// The job queue: a deque of 0x38-byte entries in 8-entry blocks.
struct QueueData_14074FAA0
{
    Entry_140760A90** ppMap;                // 0x00
    unsigned long long nMapSize;            // 0x08
    unsigned long long nOffset;             // 0x10
    unsigned long long nSize;               // 0x18
};
struct Queue_14074FAA0 : QueueData_14074FAA0
{
    // non-original: intrinsics, each half zeroed through its own integer register as in the original
    Queue_14074FAA0()
    {
        const __m128i a = _mm_setzero_si128();
        const __m128i b = _mm_set1_epi32(0);
        _mm_storeu_si128((__m128i*)this, a);
        _mm_storeu_si128((__m128i*)this + 1, b);
    }
    ~Queue_14074FAA0() { Tidy(); }
    void Tidy();
    Queue_14074FAA0& operator=(Queue_14074FAA0&& tOther)
    {
        Tidy();
        static_cast<QueueData_14074FAA0&>(*this) = tOther;
        return *this;
    }
};
extern Queue_14074FAA0 g_0000000141D3AEE0;
extern _RTL_SRWLOCK g_0000000141D3AF00;
extern int g_0000000141E0955C;
extern bool g_0000000141E0ABBC;
extern int g_0000000141E0A8AC;
extern void* g_0000000141E0B788;
void sub_000000014075F570();

// 0x000000014378FDA0
void sub_000000014378FDA0()
{
    if (!g_0000000141E0955C)
        return;
    sub_000000014075F570();
    g_0000000141E0ABBC = true;
    // non-original: compiler barrier, keeps the original order of the statements around it
    _ReadWriteBarrier();
    WaitForSingleObject(g_0000000141E0B788, 0xFFFFFFFF);
    CloseHandle(g_0000000141E0B788);
    g_0000000141E0B788 = nullptr;
    AcquireSRWLockExclusive(&g_0000000141D3AF00);
    g_0000000141D3AEE0 = Queue_14074FAA0();
    g_0000000141E0A8AC = 0;
    ReleaseSRWLockExclusive(&g_0000000141D3AF00);
    g_0000000141E0955C = 0;
}
