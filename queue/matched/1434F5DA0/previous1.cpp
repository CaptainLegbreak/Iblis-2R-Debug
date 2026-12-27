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
int sub_00000001434F5DA0(void* pArg1)
{
    void* pLocal1;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &pLocal1, 4))
    {
        return 0;
    }
    int nLocal2 = GetDriveTypeW(&pLocal1);
    int nLocal3 = 0;
    Object_1434F5DA0 tLocal4;
    tLocal4.n00 = g_000000014820800C;
    __stosb((unsigned char*)(&tLocal4.n02), 0, 518);
    if (!GetVolumeInformationW(&pLocal1, 0, 0, 0, 0, &nLocal3, &tLocal4, 260))
    {
        return 0;
    }
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    if (!GetDiskFreeSpaceW(&pLocal1, &nLocal5, &nLocal6, &nLocal7, &nLocal8))
    {
        return 0;
    }
    unsigned int nLocal9 = nLocal2 ^ *(int*)((char*)&tLocal4 + 0) ^ nLocal3 & 4 ^ nLocal6 ^ nLocal7;
    unsigned short nLocal10 = (unsigned short)((unsigned short)((unsigned long long)nLocal9 & 0xFFFF) ^ (unsigned short)((unsigned long long)nLocal9 >> 16 & 0xFFFF));
    return nLocal10 == 0x1F00 || nLocal10 == 0x805;
}
