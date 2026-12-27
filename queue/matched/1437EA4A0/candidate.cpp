// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void __stdcall GlobalMemoryStatusEx(void*);
struct Object_1437EA4A0;
struct Object_1437EA4A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
};

void sub_00000001437E83C0(void(*)(void*,void*,void*), void*, char, int);   // 0x00000001437E83C0

// 0x00000001437EA4A0
void sub_00000001437EA4A0(void* logLineProc, void* logLineProcParam)
{
    Object_1437EA4A0 meminfo;
    meminfo.n00 = 64;
    GlobalMemoryStatusEx(&meminfo);
    ((void (*)(void*, void*, int))logLineProc)(logLineProcParam, (void*)"Percent memory used:    %u", meminfo.n04);
    ((void (*)(void*, void*, void*))logLineProc)(logLineProcParam, (void*)"Total physical memory:  %llu", meminfo.p08);
    ((void (*)(void*, void*, void*))logLineProc)(logLineProcParam, (void*)"Free physical memory:   %llu", meminfo.p10);
    ((void (*)(void*, void*, void*))logLineProc)(logLineProcParam, (void*)"Page file:              %llu", meminfo.p18);
    ((void (*)(void*, void*, void*))logLineProc)(logLineProcParam, (void*)"Total virtual memory:   %llu", meminfo.p28);
    ((void (*)(void*, void*, void*))logLineProc)(logLineProcParam, (void*)"Free virtual memory:    %llu", meminfo.p30);
    sub_00000001437E83C0((void(*)(void*,void*,void*))logLineProc, logLineProcParam, 45, 1);
}
