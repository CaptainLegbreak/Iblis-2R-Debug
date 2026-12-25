// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetTempFileNameW(void*, void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
extern "C" __declspec(dllimport) void __stdcall DeleteFileW(void*);
struct Object_143791C80;
struct Object_143791C80_1;
struct Object_143791C80_2;
struct Object_143791C80
{
};
struct Object_143791C80_1
{
};
struct Object_143791C80_2
{
    long long _unk0x00[66];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_00000001437925A0(void*, void*, void*);   // 0x00000001437925A0
void* sub_0000000143792880(void*, void*, void*);   // 0x0000000143792880
int bcInternalResult(int);   // 0x00000001437C57A0
extern "C" unsigned long long strlen(const char*);

// 0x0000000143791C80
int sub_0000000143791C80(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    Object_143791C80 tLocal4 = {};
    Object_143791C80_1 tLocal6 = {};
    void* pLocal3 = sub_00000001437925A0(&tLocal4, _alloca(strlen((const char*)pArg4) * 2 + 2), pArg4);
    void* pLocal5 = sub_0000000143792880(&tLocal6, _alloca(strlen((const char*)pArg3) * 2 + 2), pArg3);
    Object_143791C80_2 tLocal7;
    if (!GetTempFileNameW(pLocal5, pLocal3, 0, &tLocal7))
    {
        int nLocal1 = bcWin32Result(GetLastError());
        return nLocal1;
    }
    if (nArg2 <= 0 || !WideCharToMultiByte(0xFDE9, 0, &tLocal7, -1, pArg1, *(int*)&nArg2, 0, 0))
    {
        DeleteFileW(&tLocal7);
        int nLocal2 = bcInternalResult(1);
        return nLocal2;
    }
    return g_000000014826FEB8;
}
