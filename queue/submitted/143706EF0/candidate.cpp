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
    int hasPowerProf = 0;
    void* hModule = 0;
    hModule = LoadLibraryW((void*)L"powrprof.dll");
    if (!hModule)
    {
        goto L_3706FC4;
    }
    void* pCallNtPowerInformation = GetProcAddress(hModule, (void*)"CallNtPowerInformation");
    if (!pCallNtPowerInformation)
    {
        goto L_3706FC4;
    }
    Object_143706EF0 info;
    switch (((int (*)(int, int, int, void*, int))pCallNtPowerInformation)(11, 0, 0, &info.a00[0], 96))
    {
    case 1:
        break;
    case 0:
    {
        s_MaxCpuSpeed = (void*)((unsigned long long)info.a00[0].n04 * 0xF4240);
        hasPowerProf = 1;
    }
    }
L_3706FC4:;
    if (hModule)
    {
        FreeLibrary(hModule);
    }
    return hasPowerProf;
}
