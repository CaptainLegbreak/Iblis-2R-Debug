// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetFullPathNameW(void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetVolumePathNameW(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall GetDriveTypeW(void*);
struct Object_1436456F0;
struct Object_1436456F0_1;
struct Object_1436456F0_2;
struct Object_1436456F0
{
    void* _unk0x00[32];
    unsigned char n100;                 // 0x100
    unsigned char _unk0x101;
    unsigned short _unk0x102;
    int _unk0x104;
    void* _unk0x108[195];
};
struct Object_1436456F0_1
{
    void* _unk0x00[196];
};
struct Object_1436456F0_2
{
    long long _unk0x00[196];
};

int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001436456F0
int sub_00000001436456F0(void* pArg1)
{
    Object_1436456F0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n100), 0, 1560);
    if (!MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &tLocal1.n100, 780))
    {
        return 0;
    }
    Object_1436456F0_1 tLocal3;
    unsigned int nLocal2 = GetFullPathNameW(&tLocal1.n100, 780, &tLocal3, 0);
    if (!nLocal2 || nLocal2 >= 780)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\drive_type.win32.cpp", 26, "Failed to get full path name for path '%s'.", pArg1);
        return 0;
    }
    Object_1436456F0_2 tLocal4;
    if (!GetVolumePathNameW(&tLocal3, &tLocal4, 780))
    {
        int nLocal5 = bcWin32Result(GetLastError());
        sub_0000000143537150(&tLocal1, &nLocal5);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\drive_type.win32.cpp", 37, "Failed to get volume name for path '%s'. Error (%u): %s", pArg1, nLocal5, &tLocal1);
        return 0;
    }
    int nLocal6 = GetDriveTypeW(&tLocal4);
    switch ((unsigned int)nLocal6)
    {
    case 4:
        return 1;
    case 3:
        return 2;
    case 2:
    case 5:
        return 3;
    case 6:
        return 4;
    case 0:
    case 1:
    default:
        return 0;
    }
}
