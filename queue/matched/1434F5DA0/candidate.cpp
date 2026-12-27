// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetDriveTypeW(void*);
extern "C" __declspec(dllimport) int __stdcall GetVolumeInformationW(void*, int, int, int, void*, void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetDiskFreeSpaceW(void*, void*, void*, void*, void*);
struct Object_1434F5DA0;
struct Object_1434F5DA0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x20D];
};

extern unsigned short g_000000014820800C;   // 0x000000014820800C

// 0x00000001434F5DA0
int sub_00000001434F5DA0(void* path)
{
    void* rootpath;
    if (!MultiByteToWideChar(0xFDE9, 0, path, -1, &rootpath, 4))
    {
        return 0;
    }
    int drivetype = GetDriveTypeW(&rootpath);
    int fsflags = 0;
    Object_1434F5DA0 fsname;
    fsname.n00 = g_000000014820800C;
    __stosb((unsigned char*)(&fsname.n02), 0, 518);
    if (!GetVolumeInformationW(&rootpath, 0, 0, 0, 0, &fsflags, &fsname, 260))
    {
        return 0;
    }
    int sectorspercluster = 0;
    int bytespersector = 0;
    int freeclusters = 0;
    int totalclusters = 0;
    if (!GetDiskFreeSpaceW(&rootpath, &sectorspercluster, &bytespersector, &freeclusters, &totalclusters))
    {
        return 0;
    }
    unsigned int value = drivetype ^ *(int*)((char*)&fsname + 0) ^ fsflags & 4 ^ bytespersector ^ freeclusters;
    unsigned short check = (unsigned short)((unsigned short)((unsigned long long)value & 0xFFFF) ^ (unsigned short)((unsigned long long)value >> 16 & 0xFFFF));
    return check == 0x1F00 || check == 0x805;
}
