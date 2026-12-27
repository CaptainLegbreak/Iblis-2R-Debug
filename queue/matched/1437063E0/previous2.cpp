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
long long sub_0000000143707940(void*);   // 0x0000000143707940

// 0x00000001437063E0
void sub_00000001437063E0(Object_1437063E0_2* pArg1, Object_1437063E0* pArg2, Object_1437063E0_1* pArg3)
{
    if (!g_000000014B085FC0)
    {
        void* pLocal1 = LoadLibraryW((void*)L"kernel32.dll");
        if (!pLocal1)
        {
            goto L_37064C2;
        }
        g_000000014B085FC0 = GetProcAddress(pLocal1, (void*)"GetSystemTimes");
        if (!g_000000014B085FC0)
        {
            FreeLibrary(pLocal1);
            goto L_37064C2;
        }
    }
    void* pLocal3;
    void* pLocal4;
    void* pLocal2;
    ((void (*)(void*, void*, void*))g_000000014B085FC0)(&pLocal2, &pLocal3, &pLocal4);
    if (pArg2)
    {
        pArg2->p00 = (void*)sub_0000000143707940(pLocal4);
    }
    if (pArg3)
    {
        pArg3->p00 = (void*)sub_0000000143707940(pLocal3);
    }
    if (pArg1)
    {
        pArg1->p00 = (void*)sub_0000000143707940(pLocal2);
    }
    return;
L_37064C2:;
    if (pArg2)
    {
        pArg2->p00 = 0;
    }
    if (pArg3)
    {
        pArg3->p00 = 0;
    }
    if (pArg1)
    {
        pArg1->p00 = 0;
    }
}
