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

void* sub_00000001436F4130(int*);   // 0x00000001436F4130
void* sub_00000001436FEB60(void*);   // 0x00000001436FEB60

// 0x00000001436EFE40
void sub_00000001436EFE40(void* pArg1, void* pArg2)
{
    void* pLocal1 = GetDlgItem(sub_00000001436FEB60(pArg1), 1001);
    int nLocal2 = MultiByteToWideChar(0xFDE9, 0, pArg2, -1, 0, 0);
    void* pLocal3 = _alloca((long long)nLocal2 << 1);
    MultiByteToWideChar(0xFDE9, 0, pArg2, -1, pLocal3, nLocal2);
    SetWindowTextW(pLocal1, pLocal3);
    int nLocal4 = 1;
    unsigned int nLocal5 = 0;
    for (; (char)((unsigned char*)pArg2)[nLocal5]; ++nLocal5)
    {
        if ((char)((unsigned char*)pArg2)[nLocal5] == 10)
        {
            ++nLocal4;
        }
    }
    void* pLocal6 = SendMessageW(pLocal1, 49, 0, 0);
    Object_1436EFE40 tLocal7;
    GetObjectW(pLocal6, 92, &tLocal7);
    Object_1436EFE40_1 tLocal8;
    tLocal8 = *(Object_1436EFE40_1*)(&tLocal7);
    int nLocal9 = (int)(long long)sub_00000001436F4130((int*)(&tLocal8));
    int nLocal10 = nLocal4 * nLocal9;
    Object_1436EFE40_3 tLocal11;
    GetWindowRect(pLocal1, &tLocal11);
    int nLocal12 = nLocal10 - (tLocal11.n0C - tLocal11.n04);
    if (!nLocal12)
    {
        return;
    }
    SetWindowPos(pLocal1, 0, 0, 0, tLocal11.n08 - tLocal11.n00, nLocal10, 6);
    GetWindowRect(sub_00000001436FEB60(pArg1), &tLocal11.n10);
    SetWindowPos(sub_00000001436FEB60(pArg1), 0, 0, 0, tLocal11.n18 - tLocal11.n10, tLocal11.n1C - tLocal11.n14 + nLocal12, 6);
}
