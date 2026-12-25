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
void sub_00000001437EA4A0(void* pArg1, void* pArg2)
{
    Object_1437EA4A0 tLocal1;
    tLocal1.n00 = 64;
    GlobalMemoryStatusEx(&tLocal1);
    ((void (*)(void*, void*, int))pArg1)(pArg2, (void*)"Percent memory used:    %u", tLocal1.n04);
    ((void (*)(void*, void*, void*))pArg1)(pArg2, (void*)"Total physical memory:  %llu", tLocal1.p08);
    ((void (*)(void*, void*, void*))pArg1)(pArg2, (void*)"Free physical memory:   %llu", tLocal1.p10);
    ((void (*)(void*, void*, void*))pArg1)(pArg2, (void*)"Page file:              %llu", tLocal1.p18);
    ((void (*)(void*, void*, void*))pArg1)(pArg2, (void*)"Total virtual memory:   %llu", tLocal1.p28);
    ((void (*)(void*, void*, void*))pArg1)(pArg2, (void*)"Free virtual memory:    %llu", tLocal1.p30);
    sub_00000001437E83C0((void(*)(void*,void*,void*))pArg1, pArg2, 45, 1);
}
