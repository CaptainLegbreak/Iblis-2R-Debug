// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_14069F3A0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_14069F3A0;
struct Unk_14010F420_UI;
struct Object_14069F3A0
{
    char _unk0x00[0x20];
    Fn_14069F3A0 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_14069F3A0* pVtbl;                // 0x00
};

extern void* sgpActiveDialog;   // 0x0000000149E89B88
void* sub_00000001404C5D60(void*, void*, void*);   // 0x00000001404C5D60
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x000000014069F3A0
void* sub_000000014069F3A0(void* hDialog)
{
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\dialog.cpp"
    D2_ASSERT(sgpActiveDialog == hDialog);
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    Fn_14069F3A0 pLocal2 = pLocal1->pVtbl->p20;
    void* pLocal3 = sgpActiveDialog;
    pLocal2(pLocal1, pLocal3);
    sgpActiveDialog = nullptr;
    Unk_14010F420_UI* pLocal4 = sub_000000014158F860();
    void* pLocal5 = nullptr;
    return sub_00000001404C5D60(pLocal4, (void*)-9054039927353462482LL, &pLocal5);
}
