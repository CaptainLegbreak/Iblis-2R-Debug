// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
struct Object_1437063E0;
struct Object_1437063E0_1;
struct Object_1437063E0_2;
struct Object_1437063E0
{
    void* p00;                          // 0x00
};
struct Object_1437063E0_1
{
    void* p00;                          // 0x00
};
struct Object_1437063E0_2
{
    void* p00;                          // 0x00
};

extern void* g_000000014B085FC0;   // 0x000000014B085FC0
long long FileTimeToMilliseconds(void*);   // 0x0000000143707940

// 0x00000001437063E0
void OsGetSystemTimes(Object_1437063E0_2* idleTime, Object_1437063E0* userTime, Object_1437063E0_1* systemTime)
{
    if (!g_000000014B085FC0)
    {
        void* kernel = LoadLibraryW((void*)L"kernel32.dll");
        if (!kernel)
        {
            goto L_37064C2;
        }
        g_000000014B085FC0 = GetProcAddress(kernel, (void*)"GetSystemTimes");
        if (!g_000000014B085FC0)
        {
            FreeLibrary(kernel);
            goto L_37064C2;
        }
    }
    void* ftSystem;
    void* ftUser;
    void* ftIdle;
    ((void (*)(void*, void*, void*))g_000000014B085FC0)(&ftIdle, &ftSystem, &ftUser);
    if (userTime)
    {
        userTime->p00 = (void*)FileTimeToMilliseconds(ftUser);
    }
    if (systemTime)
    {
        systemTime->p00 = (void*)FileTimeToMilliseconds(ftSystem);
    }
    if (idleTime)
    {
        idleTime->p00 = (void*)FileTimeToMilliseconds(ftIdle);
    }
    return;
L_37064C2:;
    if (userTime)
    {
        userTime->p00 = 0;
    }
    if (systemTime)
    {
        systemTime->p00 = 0;
    }
    if (idleTime)
    {
        idleTime->p00 = 0;
    }
}
