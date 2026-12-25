// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140902A70)(void*, void*);
struct IAllocator_415AEB00;
struct Object_140902A70;
struct Object_140902A70_1;
struct Object_140902A70_2;
struct Object_140902A70_2
{
    char _unk0x00[0x20];
    Fn_140902A70 p20;                       // 0x20
};
struct Object_140902A70_1
{
    char _unk0x00[0x18];
};
struct Object_140902A70
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_140902A70_1* p08;                // 0x08
};
struct IAllocator_415AEB00
{
    Object_140902A70_2* pVtbl;              // 0x00
};

void* sub_0000000140902330(void*, int);   // 0x0000000140902330
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140902A70
void sub_0000000140902A70(Object_140902A70* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n00; ++nLocal1)
    {
        Object_140902A70_1* pLocal2 = &pArg1->p08[(unsigned long long)nLocal1];
        sub_0000000140902330(pLocal2, 0);
    }
    if (pArg1->p08)
    {
        IAllocator_415AEB00* pLocal3 = FOG_GetAllocator();
        Fn_140902A70 pLocal4 = pLocal3->pVtbl->p20;
        Object_140902A70_1* pLocal5 = pArg1->p08;
        pLocal4(pLocal3, pLocal5);
    }
}
