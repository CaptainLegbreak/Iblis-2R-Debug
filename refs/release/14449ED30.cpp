// Starting point from Iblis-2R, Release 0x140E94320 (another build of the same source): right about what the function does, not about Debug's exact form.
// True when the event behind the object is already signalled (waits zero milliseconds, not alertable).

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(void* hHandle, unsigned long dwMilliseconds, int bAlertable);

struct sub_000000014449ED30_Event
{
    void* hHandle;                                   // +0x00
};

struct sub_000000014449ED30_Object
{
    void* pUnk0x00;                                  // +0x00
    sub_000000014449ED30_Event* pEvent;              // +0x08
};

// 0x000000014449ED30
bool sub_000000014449ED30(sub_000000014449ED30_Object* pObject)
{
    return WaitForSingleObjectEx(pObject->pEvent->hHandle, 0, 0) == 0;
}
