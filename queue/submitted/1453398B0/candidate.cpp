// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(void*);
extern "C" __declspec(dllimport) void __stdcall WSASetLastError(int);

int sub_00000001437E1BC0(void*, void*, void*);   // 0x00000001437E1BC0
extern "C" void free(void*);
void* malloc(unsigned long long);   // 0x0000000143AE6080
int sub_000000014533CDB0(void*, void*);   // 0x000000014533CDB0

// 0x00000001453398B0
void sub_00000001453398B0(int nArg1, void* pArg2, ...)
{
    int nLocal1 = WSAGetLastError();
    char* pLocal2;
    va_start(pLocal2, pArg2);
    int nLocal3 = sub_000000014533CDB0(pArg2, pLocal2) + 1;
    void* pLocal4 = malloc((long long)nLocal3);
    if (pLocal4)
    {
        sub_00000001437E1BC0(pLocal4, pArg2, pLocal2);
        OutputDebugStringA(pLocal4);
        free(pLocal4);
    }
    WSASetLastError(nLocal1);
}
