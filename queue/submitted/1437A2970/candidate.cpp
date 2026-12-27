// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "malloc.h"

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(void*);
struct Object_1437A2970;
struct _SYSTEM_INFO;
struct Object_1437A2970_2;
struct Object_1437A2970_3;
struct Object_1437A2970
{
    void* _unk0x00[2];
};
struct _SYSTEM_INFO
{
    char _unk0x00[0x20];
    unsigned int dwNumberOfProcessors;      // 0x20
    char _unk0x24[0xC];
};
struct Object_1437A2970_2
{
    void* p00;                              // 0x00
};
struct Object_1437A2970_3
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
    char _unk0x08[0x10];
};

void sub_00000001437A3800(void*, void*);   // 0x00000001437A3800
void* sub_00000001437A3890(void*, void*);   // 0x00000001437A3890
void sub_00000001437A3910(void*);   // 0x00000001437A3910

// 0x00000001437A2970
unsigned char sub_00000001437A2970(Object_1437A2970_2* speed)
{
    void* HZ_IN_MHZ = (void*)1000000;
    void* hModule = LoadLibraryW((void*)L"powrprof.dll");
    if (!hModule)
    {
        return 0;
    }
    void* pLocal4;
    Object_1437A2970 _scopeGuard0;
    sub_00000001437A3800(&_scopeGuard0, sub_00000001437A3890(&pLocal4, &hModule));
    void* pCallNtPowerInformation = GetProcAddress(hModule, (void*)"CallNtPowerInformation");
    if (!pCallNtPowerInformation)
    {
        unsigned char nLocal6 = 0;
        sub_00000001437A3910(&_scopeGuard0);
        return (unsigned char)nLocal6;
    }
    _SYSTEM_INFO si = {};
    GetSystemInfo(&si);
    void* pLocal8 = _alloca((unsigned long long)si.dwNumberOfProcessors * 24);
    int errorStatus = ((int (*)(int, int, int, void*, int))pCallNtPowerInformation)(11, 0, 0, pLocal8, (int)((unsigned long long)si.dwNumberOfProcessors * 24));
    if (errorStatus)
    {
        unsigned char nLocal10 = 0;
        sub_00000001437A3910(&_scopeGuard0);
        return (unsigned char)nLocal10;
    }
    speed->p00 = (void*)((unsigned long long)((Object_1437A2970_3*)pLocal8)[0].n04 * 0xF4240);
    unsigned char nLocal11 = 1;
    sub_00000001437A3910(&_scopeGuard0);
    return (unsigned char)nLocal11;
}
