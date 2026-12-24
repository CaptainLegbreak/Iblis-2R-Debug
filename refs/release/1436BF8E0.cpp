// Starting point from Iblis-2R, Release 0x140E94340 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef void* HANDLE;
typedef unsigned long DWORD;
typedef int BOOL;
extern "C" __declspec(dllimport) DWORD __stdcall WaitForSingleObjectEx(HANDLE hHandle, DWORD dwMilliseconds, BOOL bAlertable);

inline DWORD ToWin32Timeout_140E94340(int nMs)
{
    if ((DWORD)nMs == 0xFFFFFFFF)
        return 0xFFFFFFFF;
    return (DWORD)nMs;
}

struct Event_140E94340 { HANDLE hEvent; };
struct Obj_140E94340 { void* p0; Event_140E94340* pEvent; };

// 0x00000001436BF8E0
bool sub_00000001436BF8E0(Obj_140E94340* pObj, int nTimeoutMs)
{
    // non-original: a lambda around the body; the original probably inlined a helper here
    return [&]() -> bool
    {
        return WaitForSingleObjectEx(pObj->pEvent->hEvent, ToWin32Timeout_140E94340(nTimeoutMs), 0) == 0;
    }();
}
