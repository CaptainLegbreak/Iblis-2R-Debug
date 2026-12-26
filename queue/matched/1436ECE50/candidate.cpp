// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetMonitorInfoW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall EnumDisplayDevicesW(void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_143729C80_2;
struct Object_1436ECE50;
struct Object_1436ECE50
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[4];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[7];
};

struct Dc_1436EC930
{
    ~Dc_1436EC930();   // 0x00000001436FC410
    void* _unk0x00[1];
};
void* sub_00000001436F28F0(void*, void*);   // 0x00000001436F28F0
bool sub_00000001436F9370(void*, void*);   // 0x00000001436F9370
void* sub_00000001436FCA30(void*);   // 0x00000001436FCA30
void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50
void* sub_0000000143729C80(Object_143729C80_2*, void*, long long);   // 0x0000000143729C80

struct DisplayDevice
{
    unsigned int cb;
    wchar_t DeviceName[32];
    wchar_t DeviceString[128];
    unsigned int StateFlags;
    wchar_t DeviceID[128];
    wchar_t DeviceKey[128];
};

// 0x00000001436ECE50
unsigned char sub_00000001436ECE50(void* pArg1, void* pArg2, long long nArg3)
{
    void* pLocal1;
    sub_00000001436F28F0(&pLocal1, sub_00000001436FEB50(pArg1));
    if (sub_00000001436F9370(&pLocal1, 0) && sub_0000000143729C80((Object_143729C80_2*)sub_00000001436FCA30(&pLocal1), pArg2, nArg3))
    {
        unsigned char nLocal2 = 1;
        ((Dc_1436EC930*)(&pLocal1))->Dc_1436EC930::~Dc_1436EC930();
        return (unsigned char)nLocal2;
    }
    Object_1436ECE50 tLocal3;
    __stosb((unsigned char*)(&tLocal3), 0, 40);
    __stosb((unsigned char*)(&tLocal3.n28), 0, 64);
    tLocal3.n00 = 104;
    if (!GetMonitorInfoW(sub_00000001436FEB50(pArg1), &tLocal3))
    {
        unsigned char nLocal4 = 0;
        ((Dc_1436EC930*)(&pLocal1))->Dc_1436EC930::~Dc_1436EC930();
        return (unsigned char)nLocal4;
    }
    DisplayDevice tDevice = { sizeof(DisplayDevice) };
    if (!EnumDisplayDevicesW(&tLocal3.n28, 0, &tDevice, 0))
    {
        unsigned char nLocal6 = 0;
        ((Dc_1436EC930*)(&pLocal1))->Dc_1436EC930::~Dc_1436EC930();
        return (unsigned char)nLocal6;
    }
    bool nLocal7 = WideCharToMultiByte(0xFDE9, 0, tDevice.DeviceString, -1, pArg2, *(int*)&nArg3, 0, 0) != 0;
    ((Dc_1436EC930*)(&pLocal1))->Dc_1436EC930::~Dc_1436EC930();
    return (unsigned char)nLocal7;
}
