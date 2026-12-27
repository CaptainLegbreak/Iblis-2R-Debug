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
unsigned char sub_00000001436ECE50(void* pArg1, void* buffer, long long size)
{
    void* edid;
    sub_00000001436F28F0(&edid, sub_00000001436FEB50(pArg1));
    if (sub_00000001436F9370(&edid, 0) && sub_0000000143729C80((Object_143729C80_2*)sub_00000001436FCA30(&edid), buffer, size))
    {
        unsigned char nLocal2 = 1;
        ((Dc_1436EC930*)(&edid))->Dc_1436EC930::~Dc_1436EC930();
        return (unsigned char)nLocal2;
    }
    Object_1436ECE50 info;
    __stosb((unsigned char*)(&info), 0, 40);
    __stosb((unsigned char*)(&info.n28), 0, 64);
    info.n00 = 104;
    if (!GetMonitorInfoW(sub_00000001436FEB50(pArg1), &info))
    {
        unsigned char nLocal4 = 0;
        ((Dc_1436EC930*)(&edid))->Dc_1436EC930::~Dc_1436EC930();
        return (unsigned char)nLocal4;
    }
    DisplayDevice tDevice = { sizeof(DisplayDevice) };
    if (!EnumDisplayDevicesW(&info.n28, 0, &tDevice, 0))
    {
        unsigned char nLocal6 = 0;
        ((Dc_1436EC930*)(&edid))->Dc_1436EC930::~Dc_1436EC930();
        return (unsigned char)nLocal6;
    }
    bool nLocal7 = WideCharToMultiByte(0xFDE9, 0, tDevice.DeviceString, -1, buffer, *(int*)&size, 0, 0) != 0;
    ((Dc_1436EC930*)(&edid))->Dc_1436EC930::~Dc_1436EC930();
    return (unsigned char)nLocal7;
}
