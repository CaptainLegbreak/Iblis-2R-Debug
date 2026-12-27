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
bool sub_00000001437061B0(void* path, void* commandLine)
{
    Object_1437061B0 wpath;
    if (path)
    {
        MultiByteToWideChar(0xFDE9, 0, path, -1, &wpath, 260);
    }
    Object_1437061B0_1 wcommandLine;
    if (commandLine)
    {
        MultiByteToWideChar(0xFDE9, 0, commandLine, -1, &wcommandLine, 0x400);
    }
    Object_1437061B0_2 processInfo;
    processInfo.n20 = 104;
    __stosb((unsigned char*)(&processInfo.n28), 0, 96);
    if (!CreateProcessW(path ? &wpath : 0, commandLine ? &wcommandLine : 0, 0, 0, 0, 0, 0, 0, &processInfo.n20, &processInfo))
    {
        return false;
    }
    CloseHandle(processInfo.p00);
    CloseHandle(processInfo.p08);
    return true;
}
