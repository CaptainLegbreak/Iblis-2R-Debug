// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_140B9C9B0)(void*, int, int);
struct IAllocator_415AEB00;
struct Object_140B9C9B0;
struct Object_140B9C9B0_1;
struct Object_140B9C9B0_1
{
    char _unk0x00[0x8];
    Fn_140B9C9B0 p08;                       // 0x08
};
struct Object_140B9C9B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x84];
    Object_140B9C9B0* p90;                  // 0x90
};
struct IAllocator_415AEB00
{
    Object_140B9C9B0_1* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B9C9B0
void sub_0000000140B9C9B0(Object_140B9C9B0* pArg1, int nArg2, int nArg3)
{
    Object_140B9C9B0* pLocal1 = pArg1;
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptList", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xD66), 0));
    while (pArg1)
    {
        if (pArg1->n00 == nArg2)
        {
            if (nArg3 != 0)
                ++pArg1->n04;
            else
                ++pArg1->n08;
            return;
        }
        pArg1 = pArg1->p90;
    }
    IAllocator_415AEB00* pLocal2 = FOG_GetAllocator();
    pArg1 = (Object_140B9C9B0*)pLocal2->pVtbl->p08(pLocal2, 152, 16);
    if (pArg1)
    {
        memset(pArg1, 0, 152);
        pArg1->n00 = nArg2;
        pArg1->n04 = 0;
        pArg1->n08 = 0;
        if (nArg3 != 0)
            ++pArg1->n04;
        else
            ++pArg1->n08;
        pArg1->p90 = pLocal1->p90;
        pLocal1->p90 = pArg1;
    }
}
