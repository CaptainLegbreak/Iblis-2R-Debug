// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall CreateProcessW(void*, void*, int, int, int, int, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437061B0;
struct Object_1437061B0_1;
struct Object_1437061B0_2;
struct Object_1437061B0
{
    void* _unk0x00[66];
};
struct Object_1437061B0_1
{
    long long _unk0x00[256];
};
struct Object_1437061B0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* _unk0x10[2];
    int n20;                            // 0x20
    int _unk0x24;
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[12];
};


// 0x00000001437061B0
bool sub_00000001437061B0(void* pArg1, void* pArg2)
{
    Object_1437061B0 tLocal1;
    if (pArg1)
    {
        MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &tLocal1, 260);
    }
    Object_1437061B0_1 tLocal2;
    if (pArg2)
    {
        MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &tLocal2, 0x400);
    }
    Object_1437061B0_2 tLocal3;
    tLocal3.n20 = 104;
    __stosb((unsigned char*)(&tLocal3.n28), 0, 96);
    if (!CreateProcessW(pArg1 ? &tLocal1 : 0, pArg2 ? &tLocal2 : 0, 0, 0, 0, 0, 0, 0, &tLocal3.n20, &tLocal3))
    {
        return false;
    }
    CloseHandle(tLocal3.p00);
    CloseHandle(tLocal3.p08);
    return true;
}
