// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall MapVirtualKeyW(int, int);
extern "C" __declspec(dllimport) unsigned short __stdcall GetKeyState(int);
struct Object_1436F5280;
struct Bits32_0_30 { unsigned int b : 30; };
struct Bits32_30_1 { unsigned int : 30; unsigned int b : 1; };
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct alignas(8) Object_1436F5280
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0xC];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    int n38;                            // 0x38
    char _unk0x3C[0xC];
};

extern char g_000000014B085C60[];   // 0x000000014B085C60
extern int g_000000014B085E78;   // 0x000000014B085E78
int sub_00000001436F0BA0();   // 0x00000001436F0BA0
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
int sub_00000001436F51D0(int);   // 0x00000001436F51D0
int sub_00000001436F5200(int);   // 0x00000001436F5200
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
bool sub_0000000143726900(int, int, void*, void*);   // 0x0000000143726900
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001436F5280
bool sub_00000001436F5280(void* pArg1, void* pArg2, long long nArg3, int nArg4)
{
    bool nLocal1 = nArg4 == 256 || nArg4 == 260;
    bool nLocal2 = ((unsigned short)((unsigned long long)nArg3 >> 16 & 0xFFFF) & 0x4000) != 0;
    int nLocal3 = *(int*)&pArg2;
    Object_1436F5280 tLocal6;
    switch (nLocal3)
    {
    case 16:
    {
        int nLocal4 = (int)(nArg3 >> 16 & 255);
        nLocal3 = MapVirtualKeyW(nLocal4, 3);
        int nLocal5 = sub_00000001436F5200(nLocal3);
        if (nLocal1)
        {
            g_000000014B085E78 |= nLocal5;
        }
        else
        {
            __stosb((unsigned char*)(&tLocal6.n18), 0, 24);
            int nLocal7 = sub_00000001436F51D0(nLocal3);
            ((Bits32_0_30*)&tLocal6.n18)->b = nLocal7;
            tLocal6.n20 = nLocal3;
            sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 9, &tLocal6.n18, 0, 0, 0);
            g_000000014B085E78 &= ~nLocal5;
            if (g_000000014B085E78)
            {
                nLocal3 = nLocal3 == 160 ? 161 : 160;
                __stosb((unsigned char*)(&tLocal6.n30), 0, 24);
                int nLocal8 = sub_00000001436F51D0(nLocal3);
                ((Bits32_0_30*)&tLocal6.n30)->b = nLocal8;
                tLocal6.n38 = nLocal3;
                sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 9, &tLocal6.n30, 0, 0, 0);
                g_000000014B085E78 = 0;
            }
            return false;
        }
        break;
    }
    case 17:
    {
        nLocal3 = nArg3 & 0x1000000 ? 163 : 162;
        break;
    }
    case 18:
    {
        nLocal3 = nArg3 & 0x1000000 ? 165 : 164;
    }
    }
    int nLocal9 = nLocal3;
    int nLocal10 = sub_00000001436F0BA0();
    int nLocal12;
    unsigned int nLocal11;
    if (nLocal1 && sub_0000000143726900(nLocal10, nLocal9, &nLocal11, &nLocal12) && (!nLocal2 || nLocal12 & 1))
    {
        ((unsigned char*)g_000000014B085C60)[nLocal9 / 8] |= 1 << nLocal9 % 8;
        void* pLocal13 = (void*)(unsigned long long)nLocal11;
        void* pLocal14 = sub_00000001436FE890(pArg1);
        sub_00000001436F0FF0(pLocal14, 1, pLocal13, 0, 0, 0);
        return false;
    }
    if (((unsigned char*)g_000000014B085C60)[nLocal9 / 8] & 1 << nLocal9 % 8)
    {
        if (!nLocal1)
        {
            ((unsigned char*)g_000000014B085C60)[nLocal9 / 8] &= ~(1 << nLocal9 % 8);
        }
        return false;
    }
    else
    {
        int nLocal16;
        unsigned int nLocal15;
        if (!nLocal1 && sub_0000000143726900(nLocal10, nLocal9, &nLocal15, &nLocal16) && (!nLocal2 || nLocal16 & 1))
        {
            void* pLocal17 = (void*)(unsigned long long)nLocal15;
            void* pLocal18 = sub_00000001436FE890(pArg1);
            sub_00000001436F0FF0(pLocal18, 1, pLocal17, 0, 0, 0);
            return false;
        }
    }
    memset(&tLocal6, 0, 24);
    ((Bits32_0_30*)&tLocal6.n00)->b = nLocal9;
    ((Bits32_30_1*)&tLocal6.n00)->b = nLocal1 && nLocal2;
    ((Bits32_31_1*)&tLocal6.n00)->b = nArg4 == 260 || nArg4 == 261;
    tLocal6.n08 = nLocal3;
    tLocal6.p10 = (void*)(unsigned long long)(unsigned int)(*(int*)&nArg3);
    void* pLocal19 = &tLocal6;
    sub_00000001436F0FF0(sub_00000001436FE890(pArg1), nLocal1 ? 8 : 9, pLocal19, 0, 0, 0);
    return nLocal3 == 115 && (short)GetKeyState(18) & 0x8000;
}
