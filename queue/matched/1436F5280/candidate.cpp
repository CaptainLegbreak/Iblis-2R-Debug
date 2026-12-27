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
bool sub_00000001436F5280(void* window, void* wparam, long long lparam, int message)
{
    bool down = message == 256 || message == 260;
    bool repeated = ((unsigned short)((unsigned long long)lparam >> 16 & 0xFFFF) & 0x4000) != 0;
    int vkey = *(int*)&wparam;
    Object_1436F5280 eventArgs;
    switch (vkey)
    {
    case 16:
    {
        int scancode = (int)(lparam >> 16 & 255);
        vkey = MapVirtualKeyW(scancode, 3);
        int shiftMask = sub_00000001436F5200(vkey);
        if (down)
        {
            g_000000014B085E78 |= shiftMask;
        }
        else
        {
            __stosb((unsigned char*)(&eventArgs.n18), 0, 24);
            int nLocal7 = sub_00000001436F51D0(vkey);
            ((Bits32_0_30*)&eventArgs.n18)->b = nLocal7;
            eventArgs.n20 = vkey;
            sub_00000001436F0FF0(sub_00000001436FE890(window), 9, &eventArgs.n18, 0, 0, 0);
            g_000000014B085E78 &= ~shiftMask;
            if (g_000000014B085E78)
            {
                vkey = vkey == 160 ? 161 : 160;
                __stosb((unsigned char*)(&eventArgs.n30), 0, 24);
                int nLocal8 = sub_00000001436F51D0(vkey);
                ((Bits32_0_30*)&eventArgs.n30)->b = nLocal8;
                eventArgs.n38 = vkey;
                sub_00000001436F0FF0(sub_00000001436FE890(window), 9, &eventArgs.n30, 0, 0, 0);
                g_000000014B085E78 = 0;
            }
            return false;
        }
        break;
    }
    case 17:
    {
        vkey = lparam & 0x1000000 ? 163 : 162;
        break;
    }
    case 18:
    {
        vkey = lparam & 0x1000000 ? 165 : 164;
    }
    }
    int key = vkey;
    int modifiers = sub_00000001436F0BA0();
    int nLocal12;
    unsigned int nLocal11;
    if (down && sub_0000000143726900(modifiers, key, &nLocal11, &nLocal12) && (!repeated || nLocal12 & 1))
    {
        ((unsigned char*)g_000000014B085C60)[key / 8] |= 1 << key % 8;
        void* pLocal13 = (void*)(unsigned long long)nLocal11;
        void* pLocal14 = sub_00000001436FE890(window);
        sub_00000001436F0FF0(pLocal14, 1, pLocal13, 0, 0, 0);
        return false;
    }
    if (((unsigned char*)g_000000014B085C60)[key / 8] & 1 << key % 8)
    {
        if (!down)
        {
            ((unsigned char*)g_000000014B085C60)[key / 8] &= ~(1 << key % 8);
        }
        return false;
    }
    else
    {
        int nLocal16;
        unsigned int nLocal15;
        if (!down && sub_0000000143726900(modifiers, key, &nLocal15, &nLocal16) && (!repeated || nLocal16 & 1))
        {
            void* pLocal17 = (void*)(unsigned long long)nLocal15;
            void* pLocal18 = sub_00000001436FE890(window);
            sub_00000001436F0FF0(pLocal18, 1, pLocal17, 0, 0, 0);
            return false;
        }
    }
    memset(&eventArgs, 0, 24);
    ((Bits32_0_30*)&eventArgs.n00)->b = key;
    ((Bits32_30_1*)&eventArgs.n00)->b = down && repeated;
    ((Bits32_31_1*)&eventArgs.n00)->b = message == 260 || message == 261;
    eventArgs.n08 = vkey;
    eventArgs.p10 = (void*)(unsigned long long)(unsigned int)(*(int*)&lparam);
    void* param = &eventArgs;
    sub_00000001436F0FF0(sub_00000001436FE890(window), down ? 8 : 9, param, 0, 0, 0);
    return vkey == 115 && (short)GetKeyState(18) & 0x8000;
}
