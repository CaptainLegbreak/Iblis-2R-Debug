#include "intrin.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall GetActiveWindow();
extern "C" __declspec(dllimport) int __stdcall GetSaveFileNameW(void*);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_143713FD0;
struct Object_143713FD0_1;
struct Object_143713FD0
{
    long long _unk0x00[66];
};
struct Object_143713FD0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[1];
    void* p18;                          // 0x18
    void* _unk0x20[2];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int _unk0x3C;
    void* _unk0x40[2];
    void* p50;                          // 0x50
    void* _unk0x58[1];
    int n60;                            // 0x60
    int _unk0x64;
    void* p68;                          // 0x68
    void* _unk0x70[6];
};

int sub_0000000141966340(void*);   // 0x0000000141966340
int sub_00000001419680B0(short*, void*, void*, ...);   // 0x00000001419680B0

// 0x0000000143713FD0
int sub_0000000143713FD0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7)
{
    unsigned short aLocal1[260];
    if (!MultiByteToWideChar(0xFDE9, 0, pArg3, -1, aLocal1, sub_0000000141966340(aLocal1)))
    {
        aLocal1[0] = 0;
    }
    char tLocal2[520];
    if (!MultiByteToWideChar(0xFDE9, 0, pArg4, -1, &tLocal2, sub_0000000141966340(&tLocal2)))
    {
        return 0;
    }
    unsigned short aLocal3[260];
    if (!MultiByteToWideChar(0xFDE9, 0, pArg7, -1, aLocal3, sub_0000000141966340(aLocal3)))
    {
        aLocal3[0] = 0;
    }
    unsigned short aLocal4[260];
    if (aLocal1[0] && aLocal3[0])
    {
        if (sub_00000001419680B0((short*)aLocal4, (void*)(unsigned int)sub_0000000141966340(aLocal4), (void*)L"%ls.%ls", aLocal1, aLocal3) < 0)
        {
            return 0;
        }
    }
    else
    {
        aLocal4[0] = 0;
    }
    Object_143713FD0_1 tLocal5;
    tLocal5.n00 = 152;
    __stosb((unsigned char*)(&tLocal5.p08), 0, 144);
    tLocal5.p08 = GetActiveWindow();
    tLocal5.n38 = sub_0000000141966340(aLocal4);
    tLocal5.p30 = aLocal4;
    tLocal5.p68 = aLocal3;
    tLocal5.p50 = &tLocal2;
    tLocal5.n60 = 6;
    unsigned short aLocal7[260];
    int nLocal6 = MultiByteToWideChar(0xFDE9, 0, pArg5, nArg6, aLocal7, sub_0000000141966340(aLocal7) - 2);
    if (!nLocal6)
    {
        return 0;
    }
    aLocal7[nLocal6] = 0;
    aLocal7[nLocal6 - 1] = 0;
    tLocal5.p18 = aLocal7;
    if (!GetSaveFileNameW(&tLocal5))
    {
        return 0;
    }
    return WideCharToMultiByte(0xFDE9, 0, aLocal4, -1, pArg1, *(int*)&pArg2, 0, 0);
}
