// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetMonitorInfoW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall EnumDisplaySettingsW(void*, int, void*);
struct OsDisplayMode;
struct tagMONITORINFOEXW;
struct _devicemodeW;
struct Object_1436EC520_2;
struct Object_1436EC520_3;
struct Object_1436EC520_4;
struct Object_1436EC520_5;
struct Object_1436EC520_5;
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
struct alignas(8) Object_1436EC520_2
{
    void* _unk0x00[8];
};
struct Object_1436EC520_3
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1436EC520_4
{
    void* _unk0x00[3];
};
struct Object_1436EC520_5
{
    void* _unk0x00[2];
    int _unk0x10;
    int n14;                                // 0x14
};

bool IsPotentialDuplicateDisplayMode(OsDisplayMode*);   // 0x00000001436F2F90
bool EnumerateAvailableDisplayModes(void*, void*, OsDisplayMode*);   // 0x00000001436F3240
void* sub_00000001436FB150(void*, void*, void*);   // 0x00000001436FB150
void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50
void* sub_00000001436FF690(void*);   // 0x00000001436FF690
void* sub_00000001436FF880(void*);   // 0x00000001436FF880

struct OsDisplayMode
{
    void* display;                          // 0x00
    int width;                              // 0x08
    int height;                             // 0x0C
    int bpp;                                // 0x10
    int refreshRate;                        // 0x14
};
struct Owner_1436EC520
{
    OsDisplayMode sub_00000001436EC520();
};
struct Modes_1436EC520
{
    Modes_1436EC520();                      // 0x00000001436FC1D0
    ~Modes_1436EC520();                     // 0x00000001436FC490
    void* _unk0x00[3];
};
// 0x00000001436EC520
OsDisplayMode Owner_1436EC520::sub_00000001436EC520()
{
    tagMONITORINFOEXW info = {};
    Object_1436EC520_2 tLocal3 = {};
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
    OsDisplayMode currentMode = { this, (int)devmode.dmPelsWidth, (int)devmode.dmPelsHeight, (int)devmode.dmBitsPerPel, (int)devmode.dmDisplayFrequency };
    Modes_1436EC520 availableDisplayModes;
    if (!EnumerateAvailableDisplayModes(this, &availableDisplayModes, 0))
    {
        return {};
    }
    if (IsPotentialDuplicateDisplayMode((OsDisplayMode*)(&currentMode)))
    {
        OsDisplayMode dupMode = currentMode;
        ++dupMode.refreshRate;
        void* pLocal7 = sub_00000001436FF880(&availableDisplayModes);
        void* pLocal8 = sub_00000001436FF690(&availableDisplayModes);
        void* it = sub_00000001436FB150(pLocal8, pLocal7, &dupMode);
        if (it != sub_00000001436FF880(&availableDisplayModes))
        {
            return dupMode;
        }
    }
    return currentMode;
}
