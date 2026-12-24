// Starting point from Iblis-2R, Release 0x140B6ECD0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <wchar.h>
extern "C" __declspec(dllimport) unsigned int __stdcall GetModuleFileNameW(void* hModule, wchar_t* lpFilename, unsigned int nSize);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) unsigned int __stdcall GetProcessId(void* hProcess);
wchar_t* sub_0000000143714E30(const wchar_t* pString, wchar_t nCharacter);   // 0x0000000143714E30
extern bool g_0000000141E3F694;
struct HINSTANCE__;
extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
typedef unsigned int (__stdcall* FARPROC)();
extern FARPROC gpfnSymGetOptions;   // 0x000000014B0CB890
typedef unsigned int (__stdcall* PFN_SymSetOptions)(unsigned int dwOptions);
extern PFN_SymSetOptions gpfnSymSetOptions;   // 0x000000014B0CB8B0
typedef int (__stdcall* PFN_SymInitializeW)(void* hProcess, const wchar_t* szSearchPath, int bInvadeProcess);
extern PFN_SymInitializeW gpfnSymInitializeW;   // 0x000000014B0CB8A0
extern wchar_t g_0000000141E3F740[0x8000];
extern void* g_0000000141C2D8E8;

inline void* GetProcess()
{
    if (g_0000000141C2D8E8 == (void*)-1)
        g_0000000141C2D8E8 = GetCurrentProcess();
    return g_0000000141C2D8E8;
}

// Starts dbghelp's symbol handler once, searching the configured path or the executable's own folder.
// 0x0000000143825300
bool sub_0000000143825300_InitializeSymbols()
{
    if (g_0000000141E3F694)
        return true;
    if (!ghDbgHelp || !gpfnSymSetOptions || !gpfnSymInitializeW)
        return false;
    gpfnSymSetOptions(gpfnSymGetOptions() | 0x214);
    wchar_t szPath[0x8000];
    if (!g_0000000141E3F740[0])
    {
        GetModuleFileNameW(nullptr, szPath, 0x8000);
        wchar_t* pSlash = sub_0000000143714E30(szPath, L'\\');
        if (pSlash)
            *pSlash = 0;
    }
    else
        wcsncpy_s(szPath, 0x8000, g_0000000141E3F740, (size_t)-1);
    int bInvade = GetProcessId(GetProcess()) != 0;
    if (!gpfnSymInitializeW(g_0000000141C2D8E8, szPath, bInvade) && (!bInvade || !gpfnSymInitializeW(g_0000000141C2D8E8, szPath, 0)))
        return false;
    g_0000000141E3F694 = true;
    return true;
}
