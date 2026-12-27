// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void __stdcall GlobalMemoryStatusEx(void*);
struct _MEMORYSTATUSEX;
struct _MEMORYSTATUSEX
{
    int dwLength;                           // 0x00
    int dwMemoryLoad;                       // 0x04
    void* ullTotalPhys;                     // 0x08
    void* ullAvailPhys;                     // 0x10
    void* ullTotalPageFile;                 // 0x18
    char _unk0x20[0x8];
    void* ullTotalVirtual;                  // 0x28
    void* ullAvailVirtual;                  // 0x30
    char _unk0x38[0x8];
};

void sLogSeparatorLine(void(*)(void*,void*,void*), void*, char, int);   // 0x00000001437E83C0

// 0x00000001437EA4A0
void ShowMemoryUsage(void* logLineProc, void* logLineProcParam)
{
    _MEMORYSTATUSEX meminfo;
    meminfo.dwLength = 64;
    GlobalMemoryStatusEx(&meminfo);
    ((void (*)(void*, void*, int))logLineProc)(logLineProcParam, (void*)"Percent memory used:    %u", meminfo.dwMemoryLoad);
    ((void (*)(void*, void*, void*))logLineProc)(logLineProcParam, (void*)"Total physical memory:  %llu", meminfo.ullTotalPhys);
    ((void (*)(void*, void*, void*))logLineProc)(logLineProcParam, (void*)"Free physical memory:   %llu", meminfo.ullAvailPhys);
    ((void (*)(void*, void*, void*))logLineProc)(logLineProcParam, (void*)"Page file:              %llu", meminfo.ullTotalPageFile);
    ((void (*)(void*, void*, void*))logLineProc)(logLineProcParam, (void*)"Total virtual memory:   %llu", meminfo.ullTotalVirtual);
    ((void (*)(void*, void*, void*))logLineProc)(logLineProcParam, (void*)"Free virtual memory:    %llu", meminfo.ullAvailVirtual);
    sLogSeparatorLine((void(*)(void*,void*,void*))logLineProc, logLineProcParam, 45, 1);
}
