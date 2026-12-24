// Starting point from Iblis-Resurrected, ReleaseAssert 0x141234260 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001437ACA20  bc sync_event.win32.cpp: the event's Reset, asserting the Win32 call succeeded.
#include "D2Assert.h"

typedef int BOOL;
typedef void* HANDLE;
extern "C" __declspec(dllimport) BOOL __stdcall ResetEvent(HANDLE hEvent);

struct SyncEvent
{
    HANDLE hEvent;   // +0x00
};

// 0x00000001437ACA20
void sub_00000001437ACA20(SyncEvent* pEvent)
{
    const BOOL b = ResetEvent(pEvent->hEvent);
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\sync_event.win32.cpp"
    D2_ASSERT(b);
}
