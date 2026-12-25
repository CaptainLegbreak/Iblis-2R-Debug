// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void* (*Fn_14350E430)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_14350E430;
struct Object_14350E430_1;
struct Object_14350E430_2;
struct Object_14350E430_2
{
    char _unk0x00[0x8];
    Fn_14350E430 p08;                       // 0x08
};
struct Object_14350E430_1
{
    char _unk0x00[0x1];
};
struct Object_14350E430
{
    Object_14350E430_1* p00;                // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    Object_14350E430_1* p10;                // 0x10
};
struct IAllocator_415AEB00
{
    Object_14350E430_2* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x000000014350E430
void* sub_000000014350E430(Object_14350E430* pArg1, int nArg2, int nArg3)
{
    Object_14350E430* buffer = pArg1;
#line 1187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT(buffer);
    unsigned int nLocal1 = nArg2 * nArg3;
    if ((unsigned long long)nLocal1 % 8)
        nLocal1 += 8 - (unsigned long long)nLocal1 % 8;
    if ((long long)(unsigned long long)nLocal1 < (long long)((unsigned long long)buffer->n08 - ((char*)buffer->p00 - (char*)buffer->p10)))
    {
        Object_14350E430_1* pLocal2 = buffer->p00;
        buffer->p00 = (Object_14350E430_1*)((unsigned long long)nLocal1 + (long long)buffer->p00);
        return pLocal2;
    }
    else
    {
        IAllocator_415AEB00* pLocal3 = FOG_GetAllocator();
        return pLocal3->pVtbl->p08(pLocal3, (void*)(unsigned long long)nLocal1, 16);
    }
}
