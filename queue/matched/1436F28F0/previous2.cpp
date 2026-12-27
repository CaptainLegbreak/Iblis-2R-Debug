// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetMonitorInfoW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall EnumDisplayDevicesW(void*, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall SetupDiCreateDeviceInfoList(int, int);
extern "C" __declspec(dllimport) int __stdcall SetupDiOpenDeviceInterfaceW(void*, void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall SetupDiGetDeviceInterfaceDetailW(void*, void*, int, int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void* __stdcall SetupDiOpenDevRegKey(void*, void*, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall RegQueryValueExW(void*, void*, int, int, void*, void*);
struct Object_143729BB0;
struct Object_1436F28F0;
struct Object_1436F28F0_1;
struct Object_1436F28F0_2;
struct alignas(8) Object_1436F28F0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1B];
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x23];
    int n48;                            // 0x48
    char _unk0x4C[0x24];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x47];
    int nB8;                            // 0xB8
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0x143];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x207];
};
struct alignas(8) Object_1436F28F0_1
{
    void* _unk0x00[2];
};
struct alignas(8) Object_1436F28F0_2
{
    void* _unk0x00[2];
};

void* sub_00000001404909C0(void*, void*);   // 0x00000001404909C0
void sub_0000000140490CA0(void*);   // 0x0000000140490CA0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_0000000140491190(void*);   // 0x0000000140491190
void sub_00000001436F9180(void*, void*);   // 0x00000001436F9180
void sub_00000001436F91B0(void*, void*);   // 0x00000001436F91B0
void sub_00000001436FB300(void*, void*);   // 0x00000001436FB300
void sub_00000001436FB340(void*, void*);   // 0x00000001436FB340
void* sub_00000001436FB7F0(void*, void*);   // 0x00000001436FB7F0
void* sub_00000001436FB8D0(void*, void*);   // 0x00000001436FB8D0
void sub_00000001436FC050(void*, void*);   // 0x00000001436FC050
void sub_00000001436FC350(void*);   // 0x00000001436FC350
void sub_00000001436FC390(void*);   // 0x00000001436FC390
void sub_00000001436FC410(void*);   // 0x00000001436FC410
void* sub_00000001436FCA30(void*);   // 0x00000001436FCA30
bool sub_0000000143729BB0(Object_143729BB0*);   // 0x0000000143729BB0

// 0x00000001436F28F0
void* sub_00000001436F28F0(void* pArg1, void* pArg2)
{
    Object_1436F28F0 tLocal1;
    tLocal1.n48 = 104;
    if (!GetMonitorInfoW(pArg2, &tLocal1.n48))
    {
        sub_00000001436F9180(pArg1, 0);
        return pArg1;
    }
    tLocal1.nB8 = 840;
    __stosb((unsigned char*)(&tLocal1.nBC), 0, 836);
    if (!EnumDisplayDevicesW(&tLocal1.n70, 0, &tLocal1.nB8, 1))
    {
        sub_00000001436F9180(pArg1, 0);
        return pArg1;
    }
    void* pLocal2 = SetupDiCreateDeviceInfoList(0, 0);
    if (pLocal2 == (void*)-1)
    {
        sub_00000001436F9180(pArg1, 0);
        return pArg1;
    }
    Object_1436F28F0_1 tLocal3;
    void* pLocal4;
    sub_00000001436FB340(&tLocal3, sub_00000001436FB8D0(&pLocal4, &pLocal2));
    tLocal1.n00 = 32;
    __stosb((unsigned char*)(&tLocal1.n04), 0, 28);
    if (!SetupDiOpenDeviceInterfaceW(pLocal2, &tLocal1.n200, 0, &tLocal1))
    {
        sub_00000001436F9180(pArg1, 0);
        sub_00000001436FC390(&tLocal3);
        return pArg1;
    }
    tLocal1.n20 = 32;
    __stosb((unsigned char*)(&tLocal1.n24), 0, 28);
    if (!SetupDiGetDeviceInterfaceDetailW(pLocal2, &tLocal1, 0, 0, 0, &tLocal1.n20) && GetLastError() != 122)
    {
        sub_00000001436F9180(pArg1, 0);
        sub_00000001436FC390(&tLocal3);
        return pArg1;
    }
    void* pLocal5 = SetupDiOpenDevRegKey(pLocal2, &tLocal1.n20, 1, 0, 1, 0x20019);
    if (pLocal5 == (void*)-1)
    {
        sub_00000001436F9180(pArg1, 0);
        sub_00000001436FC390(&tLocal3);
        return pArg1;
    }
    Object_1436F28F0_2 tLocal6;
    void* pLocal7;
    sub_00000001436FB300(&tLocal6, sub_00000001436FB7F0(&pLocal7, &pLocal5));
    unsigned int nLocal8;
    if (RegQueryValueExW(pLocal5, (void*)L"EDID", 0, 0, 0, &nLocal8))
    {
        sub_00000001436F9180(pArg1, 0);
        sub_00000001436FC350(&tLocal6);
        sub_00000001436FC390(&tLocal3);
        return pArg1;
    }
    void* pLocal9;
    sub_00000001404909C0(&pLocal9, (void*)(unsigned long long)nLocal8);
    void* pLocal10 = sub_0000000140491150(&pLocal9);
    void* pLocal11 = pLocal5;
    if (RegQueryValueExW(pLocal11, (void*)L"EDID", 0, 0, pLocal10, &nLocal8))
    {
        sub_00000001436F9180(pArg1, 0);
        sub_0000000140490CA0(&pLocal9);
        sub_00000001436FC350(&tLocal6);
        sub_00000001436FC390(&tLocal3);
        return pArg1;
    }
    void* pLocal12;
    sub_00000001436F91B0(&pLocal12, sub_0000000140491190(&pLocal9));
    if (!sub_0000000143729BB0((Object_143729BB0*)sub_00000001436FCA30(&pLocal12)))
    {
        sub_00000001436F9180(pArg1, 0);
        sub_00000001436FC410(&pLocal12);
        sub_0000000140490CA0(&pLocal9);
        sub_00000001436FC350(&tLocal6);
        sub_00000001436FC390(&tLocal3);
        return pArg1;
    }
    sub_00000001436FC050(pArg1, &pLocal12);
    sub_00000001436FC410(&pLocal12);
    sub_0000000140490CA0(&pLocal9);
    sub_00000001436FC350(&tLocal6);
    sub_00000001436FC390(&tLocal3);
    return pArg1;
}
