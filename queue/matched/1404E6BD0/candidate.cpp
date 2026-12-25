// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1404E6BD0)(void*, int, int);
struct IAllocator_415AEB00;
struct Object_1404E6BD0;
struct Object_1404E6BD0_1;
struct Object_1404E6BD0_1
{
    char _unk0x00[0x8];
    Fn_1404E6BD0 p08;                       // 0x08
};
struct Object_1404E6BD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    int n80;                                // 0x80
    char _unk0x84[0x4BC];
    Object_1404E6BD0* p540;                 // 0x540
};
struct IAllocator_415AEB00
{
    Object_1404E6BD0_1* pVtbl;              // 0x00
};

extern Object_1404E6BD0* g_0000000149D60400;   // 0x0000000149D60400
extern int g_0000000149D60408;   // 0x0000000149D60408
void sub_00000001404E7CE0(void*, void*);   // 0x00000001404E7CE0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001404E6BD0
int sub_00000001404E6BD0(void* pArg1)
{
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    Object_1404E6BD0* pLocal2 = (Object_1404E6BD0*)pLocal1->pVtbl->p08(pLocal1, 0x548, 16);
    memset(pLocal2, 0, 0x548);
    sub_00000001404E7CE0(&pLocal2->n00, pArg1);
    int nLocal3 = g_0000000149D60408;
    ++g_0000000149D60408;
    pLocal2->n80 = nLocal3;
    pLocal2->p540 = g_0000000149D60400;
    g_0000000149D60400 = pLocal2;
    return pLocal2->n80;
}
