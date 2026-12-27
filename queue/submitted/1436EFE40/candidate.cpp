// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) void* __stdcall GetDlgItem(void*, int);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void __stdcall SetWindowTextW(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall SendMessageW(void*, int, int, int);
extern "C" __declspec(dllimport) void __stdcall GetObjectW(void*, int, void*);
extern "C" __declspec(dllimport) void __stdcall GetWindowRect(void*, void*);
extern "C" __declspec(dllimport) void __stdcall SetWindowPos(void*, int, int, int, int, int, int);
struct Object_1436EFE40;
struct Object_1436EFE40_1;
struct Object_1436EFE40_1;
struct Object_1436EFE40_3;
struct Object_1436EFE40
{
    int _unk0x00[23];
};
struct Object_1436EFE40_1
{
    Object_1436EFE40_1() = default; Object_1436EFE40_1(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C, _unk0x30, _unk0x34, _unk0x38, _unk0x3C, _unk0x40, _unk0x44, _unk0x48, _unk0x4C, _unk0x50, _unk0x54, _unk0x58;
};
struct Object_1436EFE40_3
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

void* OsProgressGetAdjustedFontHeight(int*);   // 0x00000001436F4130
void* sub_00000001436FEB60(void*);   // 0x00000001436FEB60

// 0x00000001436EFE40
void sub_00000001436EFE40(void* pArg1, void* text)
{
    void* status = GetDlgItem(sub_00000001436FEB60(pArg1), 1001);
    int requiredChars = MultiByteToWideChar(0xFDE9, 0, text, -1, 0, 0);
    void* utf16Text = _alloca((long long)requiredChars << 1);
    MultiByteToWideChar(0xFDE9, 0, text, -1, utf16Text, requiredChars);
    SetWindowTextW(status, utf16Text);
    int lineCount = 1;
    unsigned int currIdx = 0;
    for (; (char)((unsigned char*)text)[currIdx]; ++currIdx)
    {
        if ((char)((unsigned char*)text)[currIdx] == 10)
        {
            ++lineCount;
        }
    }
    void* pLocal6 = SendMessageW(status, 49, 0, 0);
    Object_1436EFE40 tLocal7;
    GetObjectW(pLocal6, 92, &tLocal7);
    Object_1436EFE40_1 tLocal8;
    tLocal8 = *(Object_1436EFE40_1*)(&tLocal7);
    int nLocal9 = (int)(long long)OsProgressGetAdjustedFontHeight((int*)(&tLocal8));
    int textHeightPixels = lineCount * nLocal9;
    Object_1436EFE40_3 statusRect;
    GetWindowRect(status, &statusRect);
    int textHeightDiff = textHeightPixels - (statusRect.n0C - statusRect.n04);
    if (!textHeightDiff)
    {
        return;
    }
    SetWindowPos(status, 0, 0, 0, statusRect.n08 - statusRect.n00, textHeightPixels, 6);
    GetWindowRect(sub_00000001436FEB60(pArg1), &statusRect.n10);
    SetWindowPos(sub_00000001436FEB60(pArg1), 0, 0, 0, statusRect.n18 - statusRect.n10, statusRect.n1C - statusRect.n14 + textHeightDiff, 6);
}
