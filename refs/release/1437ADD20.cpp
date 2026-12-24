// Starting point from Iblis-2R, Release 0x14003EE20 (another build of the same source): right about what the function does, not about Debug's exact form.
// A dynamic initializer: creates the global semaphore and registers its cleanup, or stops the process.

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreExW(void* lpSemaphoreAttributes, long lInitialCount, long lMaximumCount, const wchar_t* lpName, unsigned long dwFlags, unsigned long dwDesiredAccess);
int atexit(void (__cdecl* pFunc)(void));   // 0x0000000143A41240
void sub_0000000144F6E440();   // 0x0000000144F6E440
extern void* g_000000014B89BA40;   // 0x000000014B89BA40
bool sub_0000000140B53590(bool* pHandled);
[[noreturn]] void sub_00000001437CFEE0();   // 0x00000001437CFEE0

// 0x00000001437ADD20
void sub_00000001437ADD20()
{
    g_000000014B89BA40 = CreateSemaphoreExW(0, 1, 0x7FFFFFFF, 0, 0, 0x1F0003);
    if (!g_000000014B89BA40)
    {
        bool bHandled = false;
        if (sub_0000000140B53590(&bHandled))
            __debugbreak();
        sub_00000001437CFEE0();
    }
    atexit(sub_0000000144F6E440);
}
