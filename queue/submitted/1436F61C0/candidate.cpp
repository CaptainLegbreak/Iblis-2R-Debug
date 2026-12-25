// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);
extern "C" __declspec(dllimport) int __stdcall GetWindowInfo(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetDC(int);
extern "C" __declspec(dllimport) void* __stdcall CreateCompatibleBitmap(void*, int, int);
extern "C" __declspec(dllimport) void* __stdcall CreateCompatibleDC(void*);
extern "C" __declspec(dllimport) void* __stdcall SelectObject(void*, void*);
extern "C" __declspec(dllimport) int __stdcall BitBlt(void*, int, int, int, int, void*, int, int, int);
extern "C" __declspec(dllimport) int __stdcall OpenClipboard(int);
extern "C" __declspec(dllimport) int __stdcall EmptyClipboard();
extern "C" __declspec(dllimport) void* __stdcall SetClipboardData(int, void*);
extern "C" __declspec(dllimport) void __stdcall CloseClipboard();
extern "C" __declspec(dllimport) void __stdcall DeleteDC(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteObject(void*);
extern "C" __declspec(dllimport) void __stdcall ReleaseDC(void*, void*);
struct Object_1436F61C0;
struct Object_1436F61C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x2C];
};

extern unsigned int g_000000014B085E7C;   // 0x000000014B085E7C
int sub_0000000143701610();   // 0x0000000143701610

// 0x00000001436F61C0
unsigned char sub_00000001436F61C0(void* pArg1)
{
    unsigned int nLocal1 = sub_0000000143701610();
    if (nLocal1 < g_000000014B085E7C + 1000)
    {
        return 0;
    }
    g_000000014B085E7C = nLocal1;
    int nLocal2 = GetSystemMetrics(76);
    int nLocal3 = GetSystemMetrics(77);
    int nLocal4 = GetSystemMetrics(78);
    int nLocal5 = GetSystemMetrics(79);
    if (pArg1)
    {
        Object_1436F61C0 tLocal6;
        tLocal6.n00 = 60;
        __stosb((unsigned char*)(&tLocal6.n04), 0, 56);
        if (!GetWindowInfo(pArg1, &tLocal6))
        {
            return 0;
        }
        nLocal2 = tLocal6.n0C - tLocal6.n04;
        nLocal3 = tLocal6.n10 - tLocal6.n08;
        nLocal4 = tLocal6.n04;
        nLocal5 = tLocal6.n08;
    }
    int nLocal7 = nLocal4 - nLocal2;
    int nLocal8 = nLocal5 - nLocal3;
    void* pLocal9 = GetDC(0);
    if (!pLocal9)
    {
        return 0;
    }
    void* pLocal10 = CreateCompatibleBitmap(pLocal9, nLocal7, nLocal8);
    bool nLocal11 = pLocal10 != 0;
    void* pLocal12 = 0;
    if (nLocal11)
    {
        pLocal12 = CreateCompatibleDC(pLocal9);
        nLocal11 = pLocal12 != 0;
    }
    void* pLocal13 = 0;
    if (nLocal11)
    {
        pLocal13 = SelectObject(pLocal12, pLocal10);
        nLocal11 = pLocal13 != 0;
    }
    if (nLocal11)
    {
        nLocal11 = BitBlt(pLocal12, 0, 0, nLocal7, nLocal8, pLocal9, nLocal2, nLocal3, 0xCC0020) != 0;
    }
    if (nLocal11 && OpenClipboard(0))
    {
        nLocal11 = EmptyClipboard() != 0;
        if (nLocal11)
        {
            nLocal11 = SetClipboardData(2, pLocal10) != 0;
        }
        CloseClipboard();
    }
    else
    {
        nLocal11 = 0;
    }
    if (pLocal13)
    {
        SelectObject(pLocal12, pLocal13);
    }
    if (pLocal12)
    {
        DeleteDC(pLocal12);
    }
    if (pLocal10)
    {
        DeleteObject(pLocal10);
    }
    if (pLocal9)
    {
        ReleaseDC(pArg1, pLocal9);
    }
    return (unsigned char)nLocal11;
}
