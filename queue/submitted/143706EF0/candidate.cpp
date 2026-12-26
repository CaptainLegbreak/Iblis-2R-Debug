// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
struct Object_143706EF0;
struct Object_143706EF0_1;
struct Object_143706EF0_1
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x10];
};
struct Object_143706EF0
{
    Object_143706EF0_1 a00[4];
};

extern void* s_MaxCpuSpeed;   // 0x000000014B085F90

// 0x0000000143706EF0
int sub_0000000143706EF0()
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    pLocal2 = LoadLibraryW((void*)L"powrprof.dll");
    if (!pLocal2)
    {
        goto L_3706FC4;
    }
    void* pLocal3 = GetProcAddress(pLocal2, (void*)"CallNtPowerInformation");
    if (!pLocal3)
    {
        goto L_3706FC4;
    }
    Object_143706EF0 tLocal4;
    switch (((int (*)(int, int, int, void*, int))pLocal3)(11, 0, 0, &tLocal4.a00[0], 96))
    {
    case 1:
        break;
    case 0:
    {
        s_MaxCpuSpeed = (void*)((unsigned long long)tLocal4.a00[0].n04 * 0xF4240);
        nLocal1 = 1;
    }
    }
L_3706FC4:;
    if (pLocal2)
    {
        FreeLibrary(pLocal2);
    }
    return nLocal1;
}
