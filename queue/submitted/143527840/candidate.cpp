// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143527840)(void*, void*, void*, int);
struct IAllocator_415AEB00;
struct Object_143527840;
struct Object_143527840_1;
struct Object_143527840_1
{
    char _unk0x00[0x10];
    Fn_143527840 p10;                       // 0x10
};
struct Object_143527840
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned int n10;                       // 0x10
};
struct IAllocator_415AEB00
{
    Object_143527840_1* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000143527840
void sub_0000000143527840(Object_143527840* pArg1, unsigned int nArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n00; ++nLocal1)
    {
    }
    if (nArg2 == pArg1->n00)
        return;
    pArg1->n10 = nArg2;
    if (pArg1->p08 || nArg2 != 0)
    {
        IAllocator_415AEB00* pLocal2 = FOG_GetAllocator();
        pArg1->p08 = pLocal2->pVtbl->p10(pLocal2, pArg1->p08, (void*)(unsigned long long)nArg2, 16);
    }
}
