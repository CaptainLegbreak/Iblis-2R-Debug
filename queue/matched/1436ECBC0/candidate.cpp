// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall GetMonitorInfoW(void*, void*);
struct Object_1436ECBC0;
struct Object_1436ECBC0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1F];
    int n24;                            // 0x24
};

void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50

// 0x00000001436ECBC0
bool sub_00000001436ECBC0(void* pArg1)
{
    Object_1436ECBC0 info;
    info.n00 = 40;
    __stosb((unsigned char*)(&info.n04), 0, 36);
    GetMonitorInfoW(sub_00000001436FEB50(pArg1), &info);
    return (info.n24 & 1) != 0;
}
