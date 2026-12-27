// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetMonitorInfoW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall EnumDisplayDevicesW(void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_143729C80_2;
struct Object_1436ED040;
struct Object_1436ED040
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x24];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x47];
    int nA0;                            // 0xA0
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x3F];
    unsigned char nE4;                  // 0xE4
    char _unk0xE5[0x30B];
};

void sub_00000001436F28F0(void*, void*);   // 0x00000001436F28F0
bool sub_00000001436F9370(void*, void*);   // 0x00000001436F9370
void sub_00000001436FC410(void*);   // 0x00000001436FC410
void* sub_00000001436FCA30(void*);   // 0x00000001436FCA30
void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50
void* sub_0000000143729C80(Object_143729C80_2*, void*, long long);   // 0x0000000143729C80

// 0x00000001436ED040
void* sub_00000001436ED040(void* pArg1)
{
    Object_1436ED040 tLocal1;
    sub_00000001436F28F0(&tLocal1, sub_00000001436FEB50(pArg1));
    if (sub_00000001436F9370(&tLocal1, 0))
    {
        tLocal1.p08 = sub_0000000143729C80((Object_143729C80_2*)sub_00000001436FCA30(&tLocal1), 0, 0);
        if (tLocal1.p08)
        {
            tLocal1.n10 = (unsigned long long)((char*)tLocal1.p08 - 1);
            sub_00000001436FC410(&tLocal1);
            return (void*)tLocal1.n10;
        }
    }
    __stosb((unsigned char*)(&tLocal1.n30), 0, 40);
    __stosb((unsigned char*)(&tLocal1.n58), 0, 64);
    tLocal1.n30 = 104;
    if (!GetMonitorInfoW(sub_00000001436FEB50(pArg1), &tLocal1.n30))
    {
        tLocal1.p18 = 0;
        sub_00000001436FC410(&tLocal1);
        return tLocal1.p18;
    }
    tLocal1.nA0 = 840;
    __stosb((unsigned char*)(&tLocal1.nA4), 0, 836);
    if (!EnumDisplayDevicesW(&tLocal1.n58, 0, &tLocal1.nA0, 0))
    {
        tLocal1.p20 = 0;
        sub_00000001436FC410(&tLocal1);
        return tLocal1.p20;
    }
    tLocal1.p28 = (void*)(long long)(WideCharToMultiByte(0xFDE9, 0, &tLocal1.nE4, -1, 0, 0, 0, 0) - 1);
    sub_00000001436FC410(&tLocal1);
    return tLocal1.p28;
}
