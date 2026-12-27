// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetMonitorInfoW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall EnumDisplaySettingsExW(void*, int, void*, int);
struct Object_1436F3240;
struct OsDisplayMode;
struct Object_1436F3240
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x43];
    unsigned short n64;                     // 0x64
    char _unk0x66[0x2];
    int n68;                                // 0x68
    char _unk0x6C[0x5C];
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    int nD8;                                // 0xD8
    char _unk0xDC[0x24];
    int n100;                               // 0x100
    char _unk0x104[0x24];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x47];
};
struct OsDisplayMode
{
    char _unk0x00[0x8];
    int width;                              // 0x08
    int height;                             // 0x0C
    int bpp;                                // 0x10
    int refreshRate;                        // 0x14
};

void StripDuplicateDisplayModeList(void*);   // 0x00000001436F3000
void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50
void sub_00000001436FFB00(void*, void*);   // 0x00000001436FFB00

// 0x00000001436F3240
bool EnumerateAvailableDisplayModes(void* pDisplay, void* availableDisplayModes, OsDisplayMode* filter)
{
    Object_1436F3240 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n100), 0, 40);
    __stosb((unsigned char*)(&tLocal1.n128), 0, 64);
    tLocal1.n100 = 104;
    if (!GetMonitorInfoW(sub_00000001436FEB50(pDisplay), &tLocal1.n100))
    {
        return false;
    }
    __stosb((unsigned char*)(&tLocal1.n20), 0, 220);
    tLocal1.n64 = 220;
    int n = 0;
    for (; EnumDisplaySettingsExW(&tLocal1.n128, n, &tLocal1.n20, 0); ++n)
    {
        int mask = 0x5C0000;
        if ((tLocal1.n68 & 0x5C0000) != 0x5C0000)
        {
            continue;
        }
        bool wanted = 1;
        if (filter)
        {
            if (wanted && filter->width)
            {
                wanted = tLocal1.nCC == filter->width;
            }
            if (wanted && filter->height)
            {
                wanted = tLocal1.nD0 == filter->height;
            }
            if (wanted && filter->bpp)
            {
                wanted = tLocal1.nC8 == filter->bpp;
            }
            if (wanted && filter->refreshRate)
            {
                wanted = tLocal1.nD8 == filter->refreshRate;
            }
        }
        if (wanted)
        {
            tLocal1.p00 = pDisplay;
            tLocal1.n08 = tLocal1.nCC;
            tLocal1.n0C = tLocal1.nD0;
            tLocal1.n10 = tLocal1.nC8;
            tLocal1.n14 = tLocal1.nD8;
            sub_00000001436FFB00(availableDisplayModes, &tLocal1);
        }
    }
    StripDuplicateDisplayModeList(availableDisplayModes);
    return true;
}
