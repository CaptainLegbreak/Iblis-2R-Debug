// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent();
extern "C" __declspec(dllimport) int __stdcall MessageBoxW(int, void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall TerminateProcess(void*, int);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
struct Object_1437D08B0;
struct Object_1437D08B0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern char g_0000000148274D0B[];   // 0x0000000148274D0B
extern char g_0000000148274D0E[];   // 0x0000000148274D0E
void* _bcGetWideString(void*, void*, void*);   // 0x00000001437D0050
void* _bcGetTitleWideString(void*, void*, void*);   // 0x00000001437D00C0
void* _bcGetFileLineWideString(void*, int, void*, void*);   // 0x00000001437D0270
// iblis: differs the result is used here

// 0x00000001437D08B0
bool _bcDisplayError_MessageBox(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    int nLocal1 = IsDebuggerPresent();
    void* pLocal2 = nLocal1 ? (void*)"\n\nPress OK to exit\nPress Cancel to break to debugger" : (void*)"\n\nPress OK to exit\nPress Cancel to ignore";
    unsigned long long nLocal3 = (unsigned long long)(&((Object_1437D08B0*)_bcGetTitleWideString(pArg1, 0, 0))->n01);
    void* pLocal4 = _alloca(nLocal3 << 1);
    _bcGetTitleWideString(pArg1, pLocal4, (void*)nLocal3);
    void* pLocal5 = _bcGetWideString(pArg2, 0, 0);
    void* pLocal6 = _bcGetFileLineWideString(pArg4, nArg5, 0, 0);
    void* pLocal7 = _bcGetWideString(pArg3, 0, 0);
    void* pLocal8 = _bcGetWideString(pLocal2, 0, 0);
    void* pLocal9 = pLocal6 > (void*)0 ? (void*)"\n\n" : (void*)g_0000000148274D0B;
    unsigned long long nLocal10 = (unsigned long long)_bcGetWideString(pLocal9, 0, 0);
    void* pLocal11 = pLocal7 > (void*)0 ? (void*)"\n\n" : (void*)g_0000000148274D0E;
    void* pLocal12 = _bcGetWideString(pLocal11, 0, 0);
    void* pLocal13 = (void*)((long long)((char*)pLocal5 + nLocal10) + (long long)pLocal6 + (long long)pLocal12 + (long long)pLocal7 + (long long)pLocal8 + 1);
    void* pLocal14 = _alloca((long long)pLocal13 << 1);
    unsigned long long nLocal15 = (unsigned long long)_bcGetWideString(pArg2, pLocal14, pLocal13);
    nLocal15 += (unsigned long long)_bcGetWideString(pLocal9, (short*)pLocal14 + (nLocal15), (char*)pLocal13 - nLocal15);
    nLocal15 += (unsigned long long)_bcGetFileLineWideString(pArg4, nArg5, (short*)pLocal14 + (nLocal15), (char*)pLocal13 - nLocal15);
    nLocal15 += (unsigned long long)_bcGetWideString(pLocal11, (short*)pLocal14 + (nLocal15), (char*)pLocal13 - nLocal15);
    nLocal15 += (unsigned long long)_bcGetWideString(pArg3, (short*)pLocal14 + (nLocal15), (char*)pLocal13 - nLocal15);
    nLocal15 += (unsigned long long)_bcGetWideString(pLocal2, (short*)pLocal14 + (nLocal15), (char*)pLocal13 - nLocal15);
    int nLocal16 = MessageBoxW(0, pLocal14, pLocal4, 17);
    if (nLocal16 == 1)
    {
        TerminateProcess(GetCurrentProcess(), 1);
    }
    return nLocal1 || IsDebuggerPresent();
}
