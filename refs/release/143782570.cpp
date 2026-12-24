// Starting point from Iblis-2R, Release 0x140B53510 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef void* HMODULE;
typedef long long (__stdcall* FARPROC)();
extern "C" __declspec(dllimport) HMODULE __stdcall GetModuleHandleW(const wchar_t* lpModuleName);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE hModule, const char* lpProcName);

typedef long (__stdcall* NtQueryInformationThread_t)(void* hThread, int nClass, void* pInfo, unsigned long nLength, unsigned long* pReturnLength);

extern NtQueryInformationThread_t g_0000000141C2D878;

// Resolves NtQueryInformationThread from ntdll, caches it and calls it.
// 0x0000000143782570
long sub_0000000143782570(void* hThread, int nClass, void* pInfo, unsigned long nLength, unsigned long* pReturnLength)
{
    NtQueryInformationThread_t pfn = (NtQueryInformationThread_t)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtQueryInformationThread");
    if (!pfn)
        return 0;
    g_0000000141C2D878 = pfn;
    return pfn(hThread, nClass, pInfo, nLength, pReturnLength);
}
