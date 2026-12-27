// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall CreateThread(int, int, void*, void*, int, void*);
extern "C" __declspec(dllimport) void __stdcall WaitForSingleObject(void*, int);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437E7C30;
struct Object_1437E7C30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
    void* p20;                          // 0x20
    void* _unk0x28[1];
};

extern char g_000000014B09E35C[];   // 0x000000014B09E35C
void sub_00000001437EC010(void*);   // 0x00000001437EC010
// iblis: differs the types it is used with here

// 0x00000001437E7C30
int sub_00000001437E7C30(void* logfile, void* exceptionPointers, int userStringCount, void* userStrings)
{
    int result = 0;
    int threadid = 0;
    void* thread = 0;
    if (_InterlockedIncrement((volatile long*)g_000000014B09E35C) != 1)
    {
        goto L_37E7D37;
    }
    Object_1437E7C30 miniDumpParam;
    miniDumpParam.p00 = logfile;
    miniDumpParam.n10 = GetCurrentThreadId();
    miniDumpParam.n18 = userStringCount;
    miniDumpParam.p20 = userStrings;
    miniDumpParam.p08 = exceptionPointers;
    if (!GetModuleHandleW((void*)L"psapi.dll"))
    {
        LoadLibraryW((void*)L"psapi.dll");
    }
    thread = CreateThread(0, 0, (void*)sub_00000001437EC010, &miniDumpParam, 0, &threadid);
    if (thread)
    {
        WaitForSingleObject(thread, -1);
        CloseHandle(thread);
        result = miniDumpParam.n14;
    }
L_37E7D37:;
    _InterlockedDecrement((volatile long*)g_000000014B09E35C);
    return result;
}
