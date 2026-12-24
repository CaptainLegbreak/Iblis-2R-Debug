// Starting point from Iblis-2R, Release 0x140B4CEE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Names the current thread for debuggers: uses SetThreadDescription where kernel32 has it (looked up once), and
// otherwise falls back to the older exception-based naming in 0x140B4CE40.
#include <string.h>
#include <malloc.h>
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(const wchar_t* szModule);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* hModule, const char* szName);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int nCodePage, unsigned long nFlags,
    const char* szSource, int nSource, wchar_t* szDest, int nDest);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
typedef long (__stdcall* SetThreadDescriptionFn)(void* hThread, const wchar_t* szDescription);

void sub_000000014378FFA0(const char* szName);   // 0x000000014378FFA0

// 0x000000014378FA70
void sub_000000014378FA70(const char* szName)
{
    static SetThreadDescriptionFn s_pfnSetThreadDescription =
        reinterpret_cast<SetThreadDescriptionFn>(GetProcAddress(GetModuleHandleW(L"kernel32.dll"), "SetThreadDescription"));
    SetThreadDescriptionFn pfnSetThreadDescription = s_pfnSetThreadDescription;
    if (pfnSetThreadDescription)
    {
        wchar_t* szWide = static_cast<wchar_t*>(_alloca((strlen(szName) + 1) * sizeof(wchar_t)));
        MultiByteToWideChar(65001, 0, szName, -1, szWide, 0x3FFFFFFF);
        pfnSetThreadDescription(GetCurrentThread(), szWide);
    }
    else
    {
        sub_000000014378FFA0(szName);
    }
}
