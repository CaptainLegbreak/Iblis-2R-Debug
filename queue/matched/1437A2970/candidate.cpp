// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "malloc.h"

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(void*);
struct Object_1437A2970;
struct Object_1437A2970_1;
struct Object_1437A2970_2;
struct Object_1437A2970_3;
struct Object_1437A2970
{
    void* _unk0x00[2];
};
struct Object_1437A2970_1
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0xC];
};
struct Object_1437A2970_2
{
    void* p00;                          // 0x00
};
struct Object_1437A2970_3
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x10];
};

void sub_00000001437A3800(void*, void*);   // 0x00000001437A3800
void* sub_00000001437A3890(void*, void*);   // 0x00000001437A3890
void sub_00000001437A3910(void*);   // 0x00000001437A3910

// 0x00000001437A2970
unsigned char sub_00000001437A2970(Object_1437A2970_2* pArg1)
{
    void* pLocal1 = (void*)1000000;
    void* pLocal2 = LoadLibraryW((void*)L"powrprof.dll");
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal4;
    Object_1437A2970 tLocal3;
    sub_00000001437A3800(&tLocal3, sub_00000001437A3890(&pLocal4, &pLocal2));
    void* pLocal5 = GetProcAddress(pLocal2, (void*)"CallNtPowerInformation");
    if (!pLocal5)
    {
        unsigned char nLocal6 = 0;
        sub_00000001437A3910(&tLocal3);
        return (unsigned char)nLocal6;
    }
    Object_1437A2970_1 tLocal7 = {};
    GetSystemInfo(&tLocal7);
    void* pLocal8 = _alloca((unsigned long long)tLocal7.n20 * 24);
    int nLocal9 = ((int (*)(int, int, int, void*, int))pLocal5)(11, 0, 0, pLocal8, (int)((unsigned long long)tLocal7.n20 * 24));
    if (nLocal9)
    {
        unsigned char nLocal10 = 0;
        sub_00000001437A3910(&tLocal3);
        return (unsigned char)nLocal10;
    }
    pArg1->p00 = (void*)((unsigned long long)((Object_1437A2970_3*)pLocal8)[0].n04 * 0xF4240);
    unsigned char nLocal11 = 1;
    sub_00000001437A3910(&tLocal3);
    return (unsigned char)nLocal11;
}
