// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall IsDebuggerPresent();
extern "C" __declspec(dllimport) void* __stdcall GetDesktopWindow();
extern "C" __declspec(dllimport) void __stdcall TerminateProcess(void*, int);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
struct Object_1437D03E0;
struct Object_1437D03E0_1;
struct Object_1437D03E0_2;
struct Object_1437D03E0_3;
struct Object_1437D03E0_4;
struct Object_1437D03E0_5;
struct Object_1437D03E0_6;
struct Object_1437D03E0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1437D03E0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
#pragma pack(push, 1)
struct Object_1437D03E0_2
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1437D03E0_3
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    void* p1C;                          // 0x1C
    char _unk0x24[0x4];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1437D03E0_4
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
    int _unk0x10;
    int n14;                            // 0x14
    int _unk0x18;
    void* p1C;                          // 0x1C
    void* p24;                          // 0x24
    void* p2C;                          // 0x2C
    void* p34;                          // 0x34
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int _unk0x4C;
    void* _unk0x50[1];
    int _unk0x58;
    void* p5C;                          // 0x5C
    int _unk0x64;
    void* _unk0x68[3];
    int _unk0x80;
    void* p84;                          // 0x84
    void* p8C;                          // 0x8C
    int _unk0x94;
    void* _unk0x98[1];
};
#pragma pack(pop)
struct Object_1437D03E0_5
{
};
struct Object_1437D03E0_6
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000148274D0A[];   // 0x0000000148274D0A
bool sub_00000001437CFF10();   // 0x00000001437CFF10
void* sub_00000001437D0050(void*, void*, void*);   // 0x00000001437D0050
void* sub_00000001437D00C0(void*, void*, void*);   // 0x00000001437D00C0
void* sub_00000001437D0270(void*, int, void*, void*);   // 0x00000001437D0270
// iblis: differs the result is used here
int sub_00000001437D1340(void*);   // 0x00000001437D1340
int sub_00000001437D1350(void*);   // 0x00000001437D1350
void* sub_00000001437D13C0(void*);   // 0x00000001437D13C0

// 0x00000001437D03E0
bool sub_00000001437D03E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, Object_1437D03E0_6* pArg7)
{
    unsigned long long nLocal1 = (unsigned long long)(&((Object_1437D03E0*)sub_00000001437D00C0(pArg2, 0, 0))->n01);
    void* pLocal2 = _alloca(nLocal1 << 1);
    sub_00000001437D00C0(pArg2, pLocal2, (void*)nLocal1);
    unsigned long long nLocal3 = (unsigned long long)(&((Object_1437D03E0_1*)sub_00000001437D0050(pArg3, 0, 0))->n01);
    void* pLocal4 = _alloca(nLocal3 << 1);
    sub_00000001437D0050(pArg3, pLocal4, (void*)nLocal3);
    void* pLocal5 = sub_00000001437D0270(pArg5, nArg6, 0, 0);
    unsigned long long nLocal6 = (unsigned long long)sub_00000001437D0050(pArg4, 0, 0);
    void* pLocal7 = pLocal5 > (void*)0 && nLocal6 > 0 ? (void*)"\n\n" : (void*)g_0000000148274D0A;
    unsigned long long nLocal8 = (unsigned long long)sub_00000001437D0050(pLocal7, 0, 0);
    void* pLocal9 = (char*)((char*)pLocal5 + nLocal8) + nLocal6 + 1;
    void* pLocal10 = _alloca((long long)pLocal9 << 1);
    unsigned long long nLocal11 = (unsigned long long)sub_00000001437D0270(pArg5, nArg6, pLocal10, pLocal9);
    nLocal11 += (unsigned long long)sub_00000001437D0050(pLocal7, (short*)pLocal10 + (nLocal11), (char*)pLocal9 - nLocal11);
    nLocal11 += (unsigned long long)sub_00000001437D0050(pArg4, (short*)pLocal10 + (nLocal11), (char*)pLocal9 - nLocal11);
    bool nLocal12 = IsDebuggerPresent() || sub_00000001437CFF10();
    Object_1437D03E0_2 tLocal13;
    tLocal13.n00 = 1;
    tLocal13.p04 = (void*)L"Exit";
    tLocal13.n0C = 5;
    tLocal13.p10 = (void*)L"Ignore";
    Object_1437D03E0_3 tLocal14;
    tLocal14.n00 = 1;
    tLocal14.p04 = (void*)L"Exit";
    tLocal14.n0C = 4;
    tLocal14.p10 = (void*)L"Debug";
    tLocal14.n18 = 5;
    tLocal14.p1C = (void*)L"Ignore";
    void* pLocal15 = nLocal12 ? (void*)(&tLocal14) : (void*)(&tLocal13);
    void* pLocal16 = (void*)(unsigned long long)(unsigned int)(nLocal12 ? sub_00000001437D1350(&tLocal14) : sub_00000001437D1340(&tLocal13));
    Object_1437D03E0_4 tLocal17;
    tLocal17.n00 = 160;
    __stosb((unsigned char*)(&tLocal17.p04), 0, 156);
    tLocal17.p04 = GetDesktopWindow();
    tLocal17.n14 = 0x1000009;
    tLocal17.p1C = pLocal2;
    tLocal17.p24 = (void*)65534;
    tLocal17.p2C = pLocal4;
    tLocal17.p34 = pLocal10;
    tLocal17.n3C = *(int*)((char*)&pLocal16 + 0);
    tLocal17.p40 = pLocal15;
    tLocal17.n48 = 1;
    tLocal17.p84 = (void*)L"<a>I need help!</a>";
    Object_1437D03E0_5 tLocal18 = {};
    tLocal17.p8C = sub_00000001437D13C0(&tLocal18);
    if (pArg7)
    {
        tLocal17.p5C = (void*)L"Do not show this message again";
    }
    int nLocal19;
    int nLocal20;
    ((void (*)(void*, void*, int, void*))pArg1)(&tLocal17, &nLocal19, 0, &nLocal20);
    if (nLocal19 == 2)
    {
        nLocal19 = IsDebuggerPresent() ? 4 : 5;
    }
    if (nLocal19 == 1)
    {
        TerminateProcess(GetCurrentProcess(), 1);
    }
    if (pArg7 && nLocal20)
    {
        pArg7->n00 = 1;
    }
    return nLocal19 == 4;
}
