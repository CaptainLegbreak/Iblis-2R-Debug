// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void __stdcall GetSystemTimeAsFileTime(void*);
struct _FILETIME;
struct _FILETIME
{
    int dwLowDateTime;                      // 0x00
    int dwHighDateTime;                     // 0x04
};

extern char g_0000000149AEEF30[];   // 0x0000000149AEEF30
// iblis: differs only its bytes are used here
extern long long g_000000014BD248D0;   // 0x000000014BD248D0

// 0x0000000143794EE0
void _bcGetSystemTimePreciseAsFileTimeInitial(_FILETIME* lpSystemTimeAsFileTime)
{
    void* function = GetProcAddress(GetModuleHandleW((void*)L"kernel32.dll"), (void*)"GetSystemTimePreciseAsFileTime");
    if (function)
    {
        ((void (*)(void*))function)(lpSystemTimeAsFileTime);
        if (lpSystemTimeAsFileTime->dwHighDateTime || lpSystemTimeAsFileTime->dwLowDateTime)
        {
            *(long long*)g_0000000149AEEF30 = (long long)function;
            return;
        }
    }
    *(long long*)g_0000000149AEEF30 = g_000000014BD248D0;
    GetSystemTimeAsFileTime(lpSystemTimeAsFileTime);
}
