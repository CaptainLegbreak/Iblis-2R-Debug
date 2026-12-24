// Starting point from Iblis-2R, Release 0x140B3BE10 (another build of the same source): right about what the function does, not about Debug's exact form.
// Closes the window: stops its repeat timer if one is running, then destroys it.
// The two unnamed imports are read from what they do: the first takes the timer queue made by the
// no-argument call next door, the timer and a null completion event; the second takes only the window.
struct HWND__;
extern "C" __declspec(dllimport) long long GetWindowLongPtrW(HWND__* hWnd, int nIndex);
extern "C" __declspec(dllimport) int __stdcall DeleteTimerQueueTimer(void* hTimerQueue, void* hTimer, void* hCompletionEvent);
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(HWND__* hWnd);

struct WindowState_0000000140B3BE10
{
    char unk0x00[0x98];
    void* hTimerQueue;   // 0x98
    void* hTimer;   // 0xA0
};

// 0x00000001436ED390
int sub_00000001436ED390(HWND__* hWnd)
{
    WindowState_0000000140B3BE10* pState = (WindowState_0000000140B3BE10*)GetWindowLongPtrW(hWnd, -21);
    if (pState->hTimer)
    {
        DeleteTimerQueueTimer(pState->hTimerQueue, pState->hTimer, 0);
        pState->hTimer = 0;
    }
    return DestroyWindow(hWnd);
}
