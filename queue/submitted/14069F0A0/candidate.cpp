// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

typedef void* (*Fn_14069F0A0)(void*, int, int);
struct IAllocator_415AEB00;
struct Object_14069F0A0;
struct Object_14069F0A0_1;
struct Unk_14010F420_UI;
struct Object_14069F0A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_14069F0A0
{
    char _unk0x00[0x8];
    Fn_14069F0A0 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_14069F0A0* pVtbl;                // 0x00
};

extern int g_000000014997456C;   // 0x000000014997456C
extern void* sgpActiveDialog;   // 0x0000000149E89B88
void sub_000000014036ADF0();   // 0x000000014036ADF0
void* sub_00000001404C5D60(void*, void*, void*);   // 0x00000001404C5D60
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x000000014069F0A0
void* sub_000000014069F0A0(int nArg1, int nArg2, void* pfnCancel, void* pArg4, int nArg5, int nArg6)
{
    sub_000000014036ADF0();
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\dialog.cpp"
    D2_ASSERT(pfnCancel);
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\dialog.cpp"
    D2_ASSERT(!sgpActiveDialog);
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    void* pLocal2 = pLocal1->pVtbl->p08(pLocal1, 0x5D0, 16);
    memset(pLocal2, 0, 0x5D0);
    sgpActiveDialog = pLocal2;
    ((Object_14069F0A0_1*)pLocal2)->n1C = 0;
    ((Object_14069F0A0_1*)pLocal2)->n18 = 0;
    ((Object_14069F0A0_1*)pLocal2)->n08 = 0;
    ((Object_14069F0A0_1*)pLocal2)->n0C = g_000000014997456C;
    ((Object_14069F0A0_1*)pLocal2)->p20 = pfnCancel;
    ((Object_14069F0A0_1*)pLocal2)->p28 = pArg4;
    ((Object_14069F0A0_1*)pLocal2)->n00 = nArg5;
    ((Object_14069F0A0_1*)pLocal2)->n04 = nArg6;
    ((Object_14069F0A0_1*)pLocal2)->n10 = nArg1;
    ((Object_14069F0A0_1*)pLocal2)->n14 = nArg2;
    Unk_14010F420_UI* pLocal3 = UISystem::GetPropertyStore();
    sub_00000001404C5D60(pLocal3, (void*)-9054039927353462482LL, &pLocal2);
    ++g_000000014997456C;
    return pLocal2;
}
