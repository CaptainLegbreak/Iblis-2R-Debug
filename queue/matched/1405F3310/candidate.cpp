// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1405F3310)(void*, int, int);
struct IAllocator_415AEB00;
struct Object_1405F3310;
struct Object_1405F3310_1;
struct Object_1405F3310_1
{
    char _unk0x00[0x8];
    Fn_1405F3310 p08;                       // 0x08
};
struct Object_1405F3310
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1405F3310* p10;                  // 0x10
};
struct IAllocator_415AEB00
{
    Object_1405F3310_1* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F3310
void sub_00000001405F3310(Object_1405F3310** pArg1, int nArg2, int nArg3, int nArg4, int* pArg5, unsigned int* pArg6)
{
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    Object_1405F3310* pLocal2 = (Object_1405F3310*)pLocal1->pVtbl->p08(pLocal1, 24, 16);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptNode", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 130), 0));
    *pArg6 = (unsigned int)((unsigned long long)*pArg6 + 24);
    memset(pLocal2, 0, 24);
    pLocal2->n00 = nArg2;
    pLocal2->n04 = nArg3;
    pLocal2->n08 = nArg4;
    pLocal2->p10 = *pArg1;
    *pArg1 = pLocal2;
    ++*pArg5;
}
