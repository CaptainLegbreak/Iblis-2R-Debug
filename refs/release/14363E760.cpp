// Starting point from Iblis-2R, Release 0x140AF5410 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long nMilliseconds);
struct _EXCEPTION_POINTERS;
extern "C" void* __cdecl _exception_info();
#pragma intrinsic(_exception_info)

struct Worker_140AF5410
{
    void* pData;                            // 0x00
    void* pTask;                            // 0x08
    char pad10[0x38];
    void* pOwner;                           // 0x48
    int nKind;                              // 0x50
};

void sub_000000014363E7E0(Worker_140AF5410* pWorker);   // 0x000000014363E7E0
void sub_0000000143660AC0(int nAttempts, void* pTask);   // 0x0000000143660AC0
int sub_0000000143660B70(_EXCEPTION_POINTERS* pInfo, void* pOwner, int nKind, int nAttempts, void* pTask);   // 0x0000000143660B70

// Runs the worker; a fault is reported to the filter, which decides whether to wait half a second and run it again.
// 0x000000014363E760
void sub_000000014363E760(Worker_140AF5410* pWorker)
{
    int nAttempts = 0;
    _EXCEPTION_POINTERS* pInfo;
    for (;;)
    {
        __try
        {
            sub_000000014363E7E0(pWorker);
            sub_0000000143660AC0(nAttempts, pWorker->pTask);
            return;
        }
        __except (pInfo = (_EXCEPTION_POINTERS*)_exception_info(),
                  sub_0000000143660B70(pInfo, pWorker->pOwner, pWorker->nKind, ++nAttempts, pWorker->pTask))
        {
            Sleep(500);
        }
    }
}
