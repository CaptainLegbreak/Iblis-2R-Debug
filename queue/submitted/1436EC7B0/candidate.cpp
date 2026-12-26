// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetMonitorInfoW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall EnumDisplaySettingsW(void*, int, void*);
struct Object_1436EC7B0;
struct Object_1436EC7B0_1;
struct Object_1436EC7B0_2;
struct Object_1436EC7B0_3;
struct Object_1436EC7B0
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[4];
};
struct Object_1436EC7B0_1
{
    char _unk0x00[0x44];
    unsigned short n44;                 // 0x44
    char _unk0x46[0x62];
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    char _unk0xB4[0x4];
    int nB8;                            // 0xB8
    char _unk0xBC[0x20];
};
struct alignas(8) Object_1436EC7B0_2
{
    void* _unk0x00[8];
};
struct Object_1436EC7B0_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};

void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50

struct Ret_1436EC7B0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Owner_1436EC7B0
{
    Ret_1436EC7B0 sub_00000001436EC7B0();
};
// 0x00000001436EC7B0
Ret_1436EC7B0 Owner_1436EC7B0::sub_00000001436EC7B0()
{
    Object_1436EC7B0 tLocal1 = {};
    Object_1436EC7B0_2 tLocal3 = {};
    tLocal1.n00 = 104;
    if (!GetMonitorInfoW(sub_00000001436FEB50(this), &tLocal1))
    {
        return {};
    }
    Object_1436EC7B0_1 tLocal2 = {};
    tLocal2.n44 = 220;
    if (!EnumDisplaySettingsW(&tLocal3, -1, &tLocal2))
    {
        return {};
    }
    return { this, (int)tLocal2.nAC, (int)tLocal2.nB0, (int)tLocal2.nA8, (int)tLocal2.nB8 };
}
