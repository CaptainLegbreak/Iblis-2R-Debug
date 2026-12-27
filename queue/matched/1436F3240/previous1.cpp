// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetMonitorInfoW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall EnumDisplaySettingsExW(void*, int, void*, int);
struct Object_1436F3240;
struct Object_1436F3240_1;
struct Object_1436F3240
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x43];
    unsigned short n64;                 // 0x64
    char _unk0x66[0x2];
    int n68;                            // 0x68
    char _unk0x6C[0x5C];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    char _unk0xD4[0x4];
    int nD8;                            // 0xD8
    char _unk0xDC[0x24];
    int n100;                           // 0x100
    char _unk0x104[0x24];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x47];
};
struct Object_1436F3240_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};

void sub_00000001436F3000(void*);   // 0x00000001436F3000
void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50
void sub_00000001436FFB00(void*, void*);   // 0x00000001436FFB00

// 0x00000001436F3240
bool sub_00000001436F3240(void* pArg1, void* pArg2, Object_1436F3240_1* pArg3)
{
    Object_1436F3240 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n100), 0, 40);
    __stosb((unsigned char*)(&tLocal1.n128), 0, 64);
    tLocal1.n100 = 104;
    if (!GetMonitorInfoW(sub_00000001436FEB50(pArg1), &tLocal1.n100))
    {
        return false;
    }
    __stosb((unsigned char*)(&tLocal1.n20), 0, 220);
    tLocal1.n64 = 220;
    int nLocal2 = 0;
    for (; EnumDisplaySettingsExW(&tLocal1.n128, nLocal2, &tLocal1.n20, 0); ++nLocal2)
    {
        int nLocal3 = 0x5C0000;
        if ((tLocal1.n68 & 0x5C0000) != 0x5C0000)
        {
            continue;
        }
        bool nLocal4 = 1;
        if (pArg3)
        {
            if (nLocal4 && pArg3->n08)
            {
                nLocal4 = tLocal1.nCC == pArg3->n08;
            }
            if (nLocal4 && pArg3->n0C)
            {
                nLocal4 = tLocal1.nD0 == pArg3->n0C;
            }
            if (nLocal4 && pArg3->n10)
            {
                nLocal4 = tLocal1.nC8 == pArg3->n10;
            }
            if (nLocal4 && pArg3->n14)
            {
                nLocal4 = tLocal1.nD8 == pArg3->n14;
            }
        }
        if (nLocal4)
        {
            tLocal1.p00 = pArg1;
            tLocal1.n08 = tLocal1.nCC;
            tLocal1.n0C = tLocal1.nD0;
            tLocal1.n10 = tLocal1.nC8;
            tLocal1.n14 = tLocal1.nD8;
            sub_00000001436FFB00(pArg2, &tLocal1);
        }
    }
    sub_00000001436F3000(pArg2);
    return true;
}
