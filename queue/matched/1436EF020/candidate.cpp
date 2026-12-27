// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetClientRect(void*, void*);
extern "C" __declspec(dllimport) void __stdcall ClientToScreen(void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetWindowLongW(void*, int);
extern "C" __declspec(dllimport) void __stdcall SetWindowLongW(void*, int, int);
extern "C" __declspec(dllimport) void* __stdcall GetMenu(void*);
extern "C" __declspec(dllimport) void __stdcall AdjustWindowRectEx(void*, int, int, int);
extern "C" __declspec(dllimport) void __stdcall SetWindowPos(void*, int, int, int, int, int, int);
struct Object_1436EF020;
struct Object_1436EF020_1;
struct Object_1436EF020
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x4C];
    int n7C;                            // 0x7C
    char _unk0x80[0x3B];
    unsigned char nBB;                  // 0xBB
};
struct Object_1436EF020_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
namespace OsWindow {
bool HasTitleBar(void*);   // 0x00000001436EDB50
}
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0

namespace OsWindow { void ShowTitleBar(void* pArg1, unsigned char show); }

// 0x00000001436EF020
void OsWindow::ShowTitleBar(void* pArg1, unsigned char show)
{
    Object_1436EF020* windowData = (Object_1436EF020*)sub_00000001436F34F0(pArg1);
    void* handle = sub_0000000140340ED0(pArg1);
    if (OsWindow::HasTitleBar(pArg1) == show)
    {
        return;
    }
    if (!windowData->n7C)
    {
        Object_1436EF020_1 lt;
        GetClientRect(handle, &lt.n10);
        lt.n00 = lt.n10;
        lt.n04 = lt.n14;
        lt.n08 = lt.n18;
        lt.n0C = lt.n1C;
        ClientToScreen(sub_0000000140340ED0(pArg1), &lt);
        ClientToScreen(sub_0000000140340ED0(pArg1), &lt.n08);
        lt.n10 = lt.n00;
        lt.n14 = lt.n04;
        lt.n18 = lt.n08;
        lt.n1C = lt.n0C;
        windowData->nBB = 1;
        int style = GetWindowLongW(handle, -16);
        style &= 0x7F30FFFF;
        style |= show ? 0xCF0000 : (int)0x80000000;
        int exStyle = GetWindowLongW(handle, -20);
        exStyle &= 0xFFFFFCFF;
        exStyle |= show ? 768 : 0;
        SetWindowLongW(handle, -16, style);
        SetWindowLongW(handle, -20, exStyle);
        windowData->nBB = 0;
        bool hasMenu = GetMenu(handle) != 0;
        AdjustWindowRectEx(&lt.n10, style, hasMenu, exStyle);
        SetWindowPos(handle, 0, lt.n10, lt.n14, lt.n18 - lt.n10, lt.n1C - lt.n14, 564);
        return;
    }
    windowData->n28 &= 0x7F30FFFF;
    windowData->n28 |= show ? 0xCF0000 : (int)0x80000000;
    windowData->n2C &= 0xFFFFFCFF;
    windowData->n2C |= show ? 768 : 0;
}
