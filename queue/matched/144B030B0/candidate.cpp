// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
struct Object_144B030B0;
struct Object_144B030B0_1;
struct Object_144B030B0_2;
struct Object_144B030B0_3;
struct Object_144B030B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    void* _unk0x18[33];
};
struct Object_144B030B0_1
{
    long long _unk0x00[32];
};
struct Object_144B030B0_2
{
    int n00;                            // 0x00
};
struct Object_144B030B0_3
{
    unsigned char n00;                  // 0x00
};

struct D2Array_144B04800
{
    int& operator[](unsigned long long);   // 0x0000000144B04800
    void* _unk0x00[1];
};
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_000000014068A270(void*);   // 0x000000014068A270
void* sub_000000014068C010(void*);   // 0x000000014068C010
int sub_0000000144B2DBD0(void*, void*);   // 0x0000000144B2DBD0

// 0x0000000144B030B0
void sub_0000000144B030B0(void* pArg1)
{
    int nLocal1 = 0;
    Object_144B030B0 tLocal2;
    tLocal2.n00 = 284;
    tLocal2.n04 = 0;
    __stosb((unsigned char*)(&tLocal2.n08), 0, 276);
    void* pLocal3 = GetProcAddress(GetModuleHandleW((void*)L"ntdll.dll"), (void*)"RtlGetVersion");
    if (pLocal3)
    {
        ((void (*)(void*))pLocal3)(&tLocal2);
    }
    Object_144B030B0_1 tLocal4;
    nLocal1 = sub_0000000140362420(sub_000000014068A270(&tLocal4), sub_000000014068C010(&tLocal4), (void*)"%d.%d.%d.%d %s", tLocal2.n10, tLocal2.n04, tLocal2.n08, tLocal2.n0C, &tLocal2.n14);
    ((Object_144B030B0_2*)&((D2Array_144B04800*)pArg1)->operator[](12))->n00 = sub_0000000144B2DBD0(sub_000000014068A270(&tLocal4), &((Object_144B030B0_3*)((long long)nLocal1))->n00);
}
