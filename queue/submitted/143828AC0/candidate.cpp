// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
struct Object_143828AC0;
struct Object_143828AC0
{
    void* p00;                          // 0x00
    void* _unk0x08[2];
};

extern char g_000000014B0E39C0[];   // 0x000000014B0E39C0
bool ExecuteEnumCallback(void*, void*, void*, void*, int);   // 0x0000000143828970

// 0x0000000143828AC0
bool EnumModuleDebugInfo_PSAPI(void* pArg1, void* pArg2)
{
    void* pLocal1 = GetCurrentProcess();
    void* pLocal2 = LoadLibraryW((void*)L"psapi.dll");
    if (!pLocal2)
    {
        return false;
    }
    void* pLocal3 = GetProcAddress(pLocal2, (void*)"EnumProcessModules");
    void* pLocal4 = GetProcAddress(pLocal2, (void*)"GetModuleInformation");
    void* pLocal5 = GetProcAddress(pLocal2, (void*)"GetModuleBaseNameW");
    if (!pLocal3 || !pLocal4 || !pLocal5)
    {
        FreeLibrary(pLocal2);
        return false;
    }
    unsigned int nLocal6;
    if (!((int (*)(void*, void*, int, void*))pLocal3)(pLocal1, g_000000014B0E39C0, 0x2000, &nLocal6))
    {
        FreeLibrary(pLocal2);
        return false;
    }
    unsigned int nLocal7 = (unsigned int)((unsigned long long)nLocal6 / 8);
    unsigned int nLocal8 = 0;
    for (; nLocal8 < nLocal7; ++nLocal8)
    {
        Object_143828AC0 tLocal9;
        if (!((int (*)(void*, void*, void*, int))pLocal4)(pLocal1, (void*)((long long*)g_000000014B0E39C0)[nLocal8], &tLocal9, 24))
        {
            continue;
        }
        unsigned short aLocal10[260];
        if (!((int (*)(void*, void*, void*, int))pLocal5)(pLocal1, (void*)((long long*)g_000000014B0E39C0)[nLocal8], aLocal10, 260))
        {
            aLocal10[0] = 0;
        }
        if (!ExecuteEnumCallback(pArg1, pArg2, tLocal9.p00, aLocal10, -1))
        {
            break;
        }
    }
    FreeLibrary(pLocal2);
    return true;
}
