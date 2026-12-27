// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetMonitorInfoW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall EnumDisplaySettingsW(void*, int, void*);
struct tagMONITORINFOEXW;
struct _devicemodeW;
struct Object_1436EC7B0_2;
struct Object_1436EC7B0_3;
struct tagMONITORINFOEXW
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[4];
};
struct _devicemodeW
{
    char _unk0x00[0x44];
    unsigned short dmSize;                  // 0x44
    char _unk0x46[0x62];
    int dmBitsPerPel;                       // 0xA8
    int dmPelsWidth;                        // 0xAC
    int dmPelsHeight;                       // 0xB0
    char _unk0xB4[0x4];
    int dmDisplayFrequency;                 // 0xB8
    char _unk0xBC[0x20];
};
struct alignas(8) Object_1436EC7B0_2
{
    void* _unk0x00[8];
};
struct Object_1436EC7B0_3
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50

struct Ret_1436EC7B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Owner_1436EC7B0
{
    Ret_1436EC7B0 sub_00000001436EC7B0();
};
// 0x00000001436EC7B0
Ret_1436EC7B0 Owner_1436EC7B0::sub_00000001436EC7B0()
{
    tagMONITORINFOEXW info = {};
    Object_1436EC7B0_2 tLocal3 = {};
    info.n00 = 104;
    if (!GetMonitorInfoW(sub_00000001436FEB50(this), &info))
    {
        return {};
    }
    _devicemodeW devmode = {};
    devmode.dmSize = 220;
    if (!EnumDisplaySettingsW(&tLocal3, -1, &devmode))
    {
        return {};
    }
    return { this, (int)devmode.dmPelsWidth, (int)devmode.dmPelsHeight, (int)devmode.dmBitsPerPel, (int)devmode.dmDisplayFrequency };
}
