// Starting point from Iblis-2R, Release 0x1409D0F00 (another build of the same source): right about what the function does, not about Debug's exact form.
// Flushes pending work if asked to, then adds the entry under the exclusive lock.
struct _RTL_SRWLOCK { void* Ptr; };
extern "C" __declspec(dllimport) void AcquireSRWLockExclusive(_RTL_SRWLOCK* pLock);
extern "C" __declspec(dllimport) void ReleaseSRWLockExclusive(_RTL_SRWLOCK* pLock);

struct Store_00000001409D0F00
{
    char unk0x00[0x30];
    _RTL_SRWLOCK tLock;   // 0x30
    char unk0x38[0x4A0];
    bool bFlushFirst;   // 0x4D8
};

// The worker side of the same object.
struct Worker_00000001409D43A0
{
    void WaitAll();   // 0x00000001432F9DE0
};
struct Unused_00000001409D0F00 {};
void sub_00000001432D0F30(Unused_00000001409D0F00 tUnused, char* p2, void* p3);   // 0x00000001432D0F30

// 0x00000001432F6540
void sub_00000001432F6540(Store_00000001409D0F00* pThis, char* pEntry, void* pValue)
{
    if (pThis->bFlushFirst)
    {
        reinterpret_cast<Worker_00000001409D43A0*>(pThis)->WaitAll();
    }
    AcquireSRWLockExclusive(&pThis->tLock);
    Unused_00000001409D0F00 tUnused;
    sub_00000001432D0F30(tUnused, pEntry + 8, pValue);
    ReleaseSRWLockExclusive(&pThis->tLock);
}
