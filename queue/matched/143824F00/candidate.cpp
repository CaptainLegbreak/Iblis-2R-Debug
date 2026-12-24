// ERRORMANAGER_LoadDbgHelp (Fog). Shape from Iblis-Codex's 1.14d body (0x00401B00, credit Codex); the x64 build asks
// for the wide and 64-bit DbgHelp entry points, adds the search-path, module-load and minidump ones, and (like 1.14d)
// releases the module with CloseHandle when an entry point is missing.
typedef int BOOL;
typedef void* HANDLE;
typedef struct HINSTANCE__* HMODULE;
typedef __int64 (*FARPROC)();

extern "C" __declspec(dllimport) HMODULE LoadLibraryW(const wchar_t* lpLibFileName);
extern "C" __declspec(dllimport) FARPROC GetProcAddress(HMODULE hModule, const char* lpProcName);
extern "C" __declspec(dllimport) BOOL CloseHandle(HANDLE hObject);

extern HMODULE ghDbgHelp;   // 0x000000014B0CB858
extern FARPROC gpfnEnumerateLoadedModulesW64;   // 0x000000014B0CB860
extern FARPROC gpfnStackWalk64;   // 0x000000014B0CB868
extern FARPROC gpfnSymFunctionTableAccess64;   // 0x000000014B0CB870
extern FARPROC gpfnSymGetLineFromAddrW64;   // 0x000000014B0CB878
extern FARPROC gpfnSymGetModuleBase64;   // 0x000000014B0CB880
extern FARPROC gpfnSymGetModuleInfoW64;   // 0x000000014B0CB888
extern FARPROC gpfnSymGetOptions;   // 0x000000014B0CB890
extern FARPROC gpfnSymGetSymFromAddr64;   // 0x000000014B0CB898
extern FARPROC gpfnSymInitializeW;   // 0x000000014B0CB8A0
extern FARPROC gpfnSymCleanup;   // 0x000000014B0CB8A8
extern FARPROC gpfnSymSetOptions;   // 0x000000014B0CB8B0
extern FARPROC gpfnSymEnumerateModulesW64;   // 0x000000014B0CB8B8
extern FARPROC gpfnSymSetSearchPathW;   // 0x000000014B0CB8C0
extern FARPROC gpfnSymFindFileInPathW;   // 0x000000014B0CB8C8
extern FARPROC gpfnSymLoadModuleExW;   // 0x000000014B0CB8D0
extern FARPROC gpfnSymUnloadModule64;   // 0x000000014B0CB8D8
extern FARPROC gpfnMiniDumpWriteDump;   // 0x000000014B0CB8E0

// 0x0000000143824F00
bool ERRORMANAGER_LoadDbgHelp()
{
    if (ghDbgHelp)
    {
        return true;
    }

    HMODULE hModule = LoadLibraryW(L"DbgHelp.dll");
    if (!hModule)
    {
        return false;
    }

    if (!(gpfnEnumerateLoadedModulesW64 = GetProcAddress(hModule, "EnumerateLoadedModulesW64")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnStackWalk64 = GetProcAddress(hModule, "StackWalk64")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymFunctionTableAccess64 = GetProcAddress(hModule, "SymFunctionTableAccess64")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymGetLineFromAddrW64 = GetProcAddress(hModule, "SymGetLineFromAddrW64")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymGetModuleBase64 = GetProcAddress(hModule, "SymGetModuleBase64")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymGetModuleInfoW64 = GetProcAddress(hModule, "SymGetModuleInfoW64")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymGetOptions = GetProcAddress(hModule, "SymGetOptions")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymGetSymFromAddr64 = GetProcAddress(hModule, "SymGetSymFromAddr64")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymInitializeW = GetProcAddress(hModule, "SymInitializeW")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymCleanup = GetProcAddress(hModule, "SymCleanup")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymSetOptions = GetProcAddress(hModule, "SymSetOptions")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymEnumerateModulesW64 = GetProcAddress(hModule, "SymEnumerateModulesW64")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymSetSearchPathW = GetProcAddress(hModule, "SymSetSearchPathW")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymFindFileInPathW = GetProcAddress(hModule, "SymFindFileInPathW")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymLoadModuleExW = GetProcAddress(hModule, "SymLoadModuleExW")))
    {
        CloseHandle(hModule);
        return false;
    }
    if (!(gpfnSymUnloadModule64 = GetProcAddress(hModule, "SymUnloadModule64")))
    {
        CloseHandle(hModule);
        return false;
    }

    gpfnMiniDumpWriteDump = GetProcAddress(hModule, "MiniDumpWriteDump");
    ghDbgHelp = hModule;
    return true;
}
