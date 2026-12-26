// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall LCIDToLocaleName(int, void*, int, int);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(void*);
extern "C" __declspec(dllimport) void* __stdcall SendMessageW(void*, int, void*, unsigned long long);
extern "C" __declspec(dllimport) void __stdcall SetWindowLongPtrW(void*, int, void*);
extern "C" __declspec(dllimport) void* __stdcall GetWindowLongPtrW(void*, int);
extern "C" __declspec(dllimport) int __stdcall GetMonitorInfoW(void*, void*);
extern "C" __declspec(dllimport) void __stdcall ChangeDisplaySettingsExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) void __stdcall SetWindowPos(void*, int, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall IsIconic(void*);
extern "C" __declspec(dllimport) int __stdcall IsZoomed(void*);
extern "C" __declspec(dllimport) void __stdcall GetWindowRect(void*, void*);
extern "C" __declspec(dllimport) int __stdcall MapVirtualKeyW(int, int);
extern "C" __declspec(dllimport) int __stdcall PeekMessageW(void*, void*, int, int, int);
extern "C" __declspec(dllimport) void* __stdcall CallWindowProcW(void*, void*, int, void*, void*);
extern "C" __declspec(dllimport) void* __stdcall DefWindowProcW(void*, int, void*, void*);
struct ClassMap;
struct Object_1436F10A0;
struct Object_1436F10A0_1;
struct Object_1436F10A0_2;
struct Object_1436F10A0_3;
struct Object_1436F10A0_4;
struct Object_1436F10A0_3;
struct Object_1436F10A0_6;
struct Object_1436F10A0_7;
struct Object_1436F10A0_8;
struct Object_1436F10A0_9;
struct Object_1436F10A0_10;
struct Object_1436F10A0_11;
struct Object_1436F10A0
{
    long long _unk0x00[22];
};
struct Object_1436F10A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1436F10A0_2
{
    void* p00;                          // 0x00
};
struct Object_1436F10A0_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1436F10A0_4
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_1436F10A0_6
{
    void* _unk0x00[6];
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    int n50;                            // 0x50
    unsigned char n54;                  // 0x54
    unsigned char _unk0x55;
    unsigned short _unk0x56;
    void* _unk0x58[4];
    unsigned char n78;                  // 0x78
    unsigned char _unk0x79;
    unsigned short _unk0x7A;
    int _unk0x7C;
    void* _unk0x80[8];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[7];
    int _unk0x100;
    unsigned short n104;                // 0x104
    unsigned short _unk0x106;
    int n108;                           // 0x108
    int _unk0x10C;
    void* _unk0x110[11];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    int n170;                           // 0x170
    int _unk0x174;
    int n178;                           // 0x178
    int _unk0x17C;
    void* _unk0x180[4];
};
struct Object_1436F10A0_7
{
    long long _unk0x00[2];
};
struct Object_1436F10A0_8
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_1436F10A0_9
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    unsigned char nB9;                  // 0xB9
    unsigned char nBA;                  // 0xBA
};
struct Object_1436F10A0_10
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    unsigned char nB9;                  // 0xB9
};
struct Object_1436F10A0_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern unsigned char g_000000014B085C21;   // 0x000000014B085C21
extern unsigned char g_000000014B085C23;   // 0x000000014B085C23
extern ClassMap* g_000000014B085C30;   // 0x000000014B085C30
extern void* g_000000014B085C38;   // 0x000000014B085C38
extern unsigned char g_000000014B085C82;   // 0x000000014B085C82
void sub_00000001436ED300(void*, unsigned char);   // 0x00000001436ED300
void sub_00000001436ED440(void*);   // 0x00000001436ED440
void sub_00000001436ED560(void*, unsigned char);   // 0x00000001436ED560
bool sub_00000001436ED9C0(void*);   // 0x00000001436ED9C0
bool sub_00000001436F0F00();   // 0x00000001436F0F00
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void sub_00000001436F3630(void*);   // 0x00000001436F3630
void sub_00000001436F3700(void*, unsigned char);   // 0x00000001436F3700
unsigned char sub_00000001436F48C0(void*, int, void*, int*);   // 0x00000001436F48C0
unsigned char sub_00000001436F4960(void*, int, void*, int*);   // 0x00000001436F4960
void sub_00000001436F4A30(void*, unsigned char);   // 0x00000001436F4A30
bool sub_00000001436F4B70(void*, void*, void*);   // 0x00000001436F4B70
void sub_00000001436F4C00(void*, void*, void*);   // 0x00000001436F4C00
void sub_00000001436F4CB0(void*, void*, void*);   // 0x00000001436F4CB0
void sub_00000001436F4D10(void*, void*, long long);   // 0x00000001436F4D10
void sub_00000001436F4DD0(void*, void*, void*);   // 0x00000001436F4DD0
void sub_00000001436F4F60(void*, void*, void*);   // 0x00000001436F4F60
void sub_00000001436F4FB0(void*, void*, void*);   // 0x00000001436F4FB0
void sub_00000001436F5000(void*, void*, void*, unsigned char);   // 0x00000001436F5000
bool sub_00000001436F5280(void*, void*, long long, int);   // 0x00000001436F5280
bool sub_00000001436F59C0(void*);   // 0x00000001436F59C0
int sub_00000001436F5A10(void*, void*);   // 0x00000001436F5A10
void sub_00000001436F5BB0(void*, unsigned long long);   // 0x00000001436F5BB0
void sub_00000001436F5C70(void*, int, int);   // 0x00000001436F5C70
void sub_00000001436F5D10(void*, Object_1436F10A0_7);   // 0x00000001436F5D10
// iblis: differs a struct is passed by value
void sub_00000001436F5D70(void*, void*, void*);   // 0x00000001436F5D70
unsigned char sub_00000001436F61C0(void*);   // 0x00000001436F61C0
int sub_00000001436FA940(void*);   // 0x00000001436FA940
void sub_00000001436FA950(void*);   // 0x00000001436FA950
void* sub_00000001436FE810(void*, int);   // 0x00000001436FE810
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
void* sub_00000001436FEB50(void*);   // 0x00000001436FEB50

// 0x00000001436F10A0
void* sub_00000001436F10A0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    switch ((unsigned int)nArg2)
    {
    case 80:
        if (!sub_00000001436F4B70(pArg1, pArg3, pArg4))
        {
            return 0;
        }
        break;
    case 81:
        sub_00000001436F4C00(pArg1, pArg3, pArg4);
        break;
        break;
    case 645:
        Object_1436F10A0 tLocal1;
        LCIDToLocaleName(*(int*)&pArg4, &tLocal1, sub_00000001436FA940(&tLocal1), 0);
        break;
    case 641:
        pArg4 = (void*)((long long)pArg4 & 0xFFFFFFFFFFFFFFFEULL);
        sub_00000001436F4CB0(pArg1, pArg3, pArg4);
        break;
    case 271:
        sub_00000001436F4D10(pArg1, pArg3, (long long)pArg4);
        return (void*)1;
    case 642:
        sub_00000001436F4DD0(pArg1, pArg3, pArg4);
        break;
    case 269:
        sub_00000001436F4F60(pArg1, pArg3, pArg4);
        return (void*)1;
    case 270:
        sub_00000001436F4FB0(pArg1, pArg3, pArg4);
        return (void*)1;
    case 258:
        sub_00000001436F5000(pArg1, pArg3, pArg4, 0);
        return 0;
    case 262:
        sub_00000001436F5000(pArg1, pArg3, pArg4, 1);
        return 0;
    case 265:
        if (pArg3 == (void*)0xFFFF)
        {
            return (void*)1;
        }
        sub_00000001436F5000(pArg1, pArg3, pArg4, 0);
        return 0;
    case 256:
    case 257:
    case 260:
    case 261:
        if (sub_00000001436F5280(pArg1, pArg3, (long long)pArg4, nArg2))
        {
            break;
        }
        return 0;
    case 533:
        if (sub_00000001436F59C0(pArg1))
        {
            break;
        }
        return 0;
    case 164:
        return 0;
    case 529:
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 26, 0, 0, 0, 0);
        break;
    case 530:
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 27, 0, 0, 0, 0);
        break;
    case 513:
    case 516:
    case 519:
    case 523:
        int nLocal2;
        if (sub_00000001436F48C0(pArg1, nArg2, pArg3, &nLocal2))
        {
            return (void*)(long long)nLocal2;
        }
        break;
    case 514:
    case 517:
    case 520:
    case 524:
        if (sub_00000001436F4960(pArg1, nArg2, pArg3, &nLocal2))
        {
            return (void*)(long long)nLocal2;
        }
        break;
    case 512:
        if (sub_00000001436F5A10(pArg1, pArg4))
        {
            break;
        }
        return 0;
    case 522:
        sub_00000001436F5BB0(pArg1, (unsigned long long)pArg3);
        return 0;
    case 675:
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 15, 0, 0, 0, 0);
        g_000000014B085C21 = 0;
        break;
    case 674:
        Object_1436F10A0_1 tLocal3;
        if (g_000000014B085C23 && GetCursorPos(&tLocal3) && SendMessageW(pArg1, 132, 0, (unsigned long long)(unsigned int)((unsigned short)((long long)tLocal3.n00 & 0xFFFF) | (unsigned short)((long long)tLocal3.n04 & 0xFFFF) << 16)) == (void*)1)
        {
            sub_00000001436F3700(pArg1, 1);
        }
        break;
    case 129:
    {
        Object_1436F10A0_2* pLocal4 = (Object_1436F10A0_2*)pArg4;
        SetWindowLongPtrW(pArg1, -21, pLocal4->p00);
        if (!g_000000014B085C30)
        {
            g_000000014B085C30 = (ClassMap*)pArg1;
        }
        break;
    }
    case 130:
    {
        void* pLocal5 = sub_00000001436FE890(pArg1);
        sub_00000001436ED300(pLocal5, 0);
        if (pArg1 == g_000000014B085C30)
        {
            g_000000014B085C30 = 0;
        }
        void* pLocal6 = GetWindowLongPtrW(pArg1, -21);
        void* pLocal7 = pLocal6;
            void* pLocal8;
        if (pLocal7)
        {
            pLocal8 = sub_00000001436FE810(pLocal7, 1);
        }
        else
        {
            pLocal8 = 0;
        }
        break;
    }
        Object_1436F10A0_6 tLocal13;
    case 28:
    {
        bool nLocal9 = pArg3 != 0;
        void* pLocal10 = sub_00000001436FE890(pArg1);
        if (nLocal9 && sub_00000001436ED9C0(pLocal10))
        {
            sub_00000001436ED560(pLocal10, 1);
            Object_1436F10A0_4* pLocal11 = (Object_1436F10A0_4*)sub_00000001436F34F0(sub_00000001436FE890(pArg1));
                Object_1436F10A0_3 tLocal12;
            tLocal12 = *(Object_1436F10A0_3*)(&pLocal11->n80);
            __stosb((unsigned char*)(&tLocal13.n50), 0, 40);
            __stosb((unsigned char*)(&tLocal13.n78), 0, 64);
            tLocal13.n50 = 104;
            if (GetMonitorInfoW(sub_00000001436FEB50(tLocal12.p00), &tLocal13.n50))
            {
                if (tLocal12.n08)
                {
                    __stosb((unsigned char*)(&tLocal13.nC0), 0, 220);
                    tLocal13.n104 = 220;
                    tLocal13.n108 = 0x5C0000;
                    tLocal13.n16C = tLocal12.n08;
                    tLocal13.n170 = tLocal12.n0C;
                    tLocal13.n168 = tLocal12.n10;
                    tLocal13.n178 = tLocal12.n14;
                    ChangeDisplaySettingsExW(&tLocal13.n78, &tLocal13.nC0, 0, 4, 0);
                }
                else
                {
                    ChangeDisplaySettingsExW(&tLocal13.n78, 0, 0, 4, 0);
                }
                tLocal13.n50 = 40;
                if (GetMonitorInfoW(sub_00000001436FEB50(tLocal12.p00), &tLocal13.n50))
                {
                    *(Object_1436F10A0_7*)(&tLocal13.n30) = *(Object_1436F10A0_7*)(&tLocal13.n54);
                    SetWindowPos(pArg1, 0, tLocal13.n30, tLocal13.n34, tLocal13.n38 - tLocal13.n30, tLocal13.n3C - tLocal13.n34, 516);
                }
            }
        }
        bool nLocal14 = pArg3 && !IsIconic(pArg1);
        if (!nLocal14)
        {
            sub_00000001436F4A30(pArg1, 0);
        }
        break;
    }
    case 33:
        g_000000014B085C23 = (unsigned short)((long long)pArg4 & 0xFFFF) != 1 ? 1 : 0;
        break;
    case 6:
    {
        bool nLocal15 = (unsigned short)((long long)pArg3 & 0xFFFF) && !(unsigned short)((unsigned long long)pArg3 >> 16 & 0xFFFF);
        sub_00000001436F4A30(pArg1, (unsigned char)nLocal15);
        break;
    }
    case 274:
    {
        if (g_000000014B085C82)
        {
            switch ((unsigned long long)pArg3)
            {
            case 61440:
            case 61456:
            case 61472:
            case 61488:
            case 61504:
            case 61520:
            case 61536:
            case 61584:
            case 61696:
            case 61712:
            case 61728:
            case 61744:
            case 61760:
            case 61776:
            case 61792:
            case 61808:
            case 61824:
                return 0;
            }
        }
        switch ((long long)pArg3)
        {
        case 61536:
            sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 6, 0, 0, 0, 0);
            return 0;
        case 61696:
            if (g_000000014B085C38)
            {
                break;
            }
            return 0;
        case 61488:
        {
            void* pLocal16 = sub_00000001436FE890(pArg1);
            sub_00000001436F0FF0(pLocal16, 23, 0, 0, 0, 0);
            sub_00000001436ED440(pLocal16);
            return (void*)1;
        }
        }
        break;
    }
    case 163:
        if (pArg3 == (void*)2)
        {
            SendMessageW(pArg1, 274, (void*)(long long)(IsZoomed(pArg1) ? 0xF120 : 0xF030), 0);
            return 0;
        }
        break;
    case 561:
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 26, 0, 0, 0, 0);
        GetWindowRect(pArg1, &tLocal13.n40);
        sub_00000001436F5D10(pArg1, *(Object_1436F10A0_7*)(&tLocal13.n40));
        ((Object_1436F10A0_8*)sub_00000001436F34F0(sub_00000001436FE890(pArg1)))->nB8 = 1;
        break;
    case 562:
    {
        Object_1436F10A0_9* pLocal17 = (Object_1436F10A0_9*)sub_00000001436F34F0(sub_00000001436FE890(pArg1));
        pLocal17->nBA = 0;
        pLocal17->nB8 = 0;
        if (pLocal17->nB9)
        {
            pLocal17->nB9 = 0;
            sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 25, 0, 0, 0, 0);
        }
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 27, 0, 0, 0, 0);
        break;
    }
    case 3:
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 5, 0, 0, 0, 0);
        break;
    case 786:
    {
        if (pArg3 == (void*)-2)
        {
            sub_00000001436F61C0(0);
        }
        else
        {
            if (pArg3 == (void*)-1)
            {
                sub_00000001436F61C0(pArg1);
            }
        }
        unsigned int nLocal18 = (unsigned short)((unsigned long long)pArg4 >> 16 & 0xFFFF);
        int nLocal19 = MapVirtualKeyW(nLocal18, 0);
        int nLocal20 = !((long long)pArg4 & 1) ? 256 : 260;
        sub_00000001436F5280(pArg1, (void*)(unsigned long long)nLocal18, (unsigned long long)(unsigned int)(nLocal19 << 16), nLocal20);
        break;
    }
    case 126:
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 29, 0, 0, 0, 0);
        break;
    case 5:
        sub_00000001436F5C70(pArg1, (unsigned short)((long long)pArg4 & 0xFFFF), (unsigned short)((unsigned long long)pArg4 >> 16 & 0xFFFF));
        break;
    case 532:
    {
        Object_1436F10A0_10* pLocal21 = (Object_1436F10A0_10*)sub_00000001436F34F0(sub_00000001436FE890(pArg1));
        pLocal21->nB9 = pLocal21->nB8;
        sub_00000001436F5D70(pArg1, pArg4, pArg3);
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 24, 0, 0, 0, 0);
        break;
    }
    case 16:
        if (!g_000000014B085C82)
        {
            sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 6, 0, 0, 0, 0);
        }
        return 0;
    case 32:
        if ((unsigned short)((long long)pArg4 & 0xFFFF) == 1)
        {
            sub_00000001436F3630(sub_00000001436FE890(pArg1));
            return (void*)1;
        }
        break;
    case 20:
        if (sub_00000001436F0F00())
        {
            return (void*)1;
        }
        break;
    case 736:
    {
        Object_1436F10A0_11* pLocal22 = (Object_1436F10A0_11*)pArg4;
        SetWindowPos(pArg1, 0, pLocal22->n00, pLocal22->n04, pLocal22->n08 - pLocal22->n00, pLocal22->n0C - pLocal22->n04, 20);
        break;
    }
    case 1024:
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 0, 0, 0, 0, 0);
        while (PeekMessageW(&tLocal13, pArg1, 0x400, 0x400, 1))
        {
            sub_00000001436FA950(&tLocal13);
        }
        break;
    case 563:
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 35, pArg3, 0, 0, 0);
    }
    if (g_000000014B085C38)
    {
        return CallWindowProcW(g_000000014B085C38, pArg1, nArg2, pArg3, pArg4);
    }
    return DefWindowProcW(pArg1, nArg2, pArg3, pArg4);
}
