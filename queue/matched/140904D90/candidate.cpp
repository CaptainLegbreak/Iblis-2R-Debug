// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_140904D90)(void*, void*, void*, int);
typedef void* (*Fn_140904D90_1)(void*, void*, int);
typedef void (*Fn_140904D90_2)(void*, void*);
struct IAllocator_415AEB00;
struct Object_140904D90;
struct Object_140904D90_1;
struct Object_140904D90_2;
struct Object_140904D90_2
{
    char _unk0x00[0x8];
    Fn_140904D90_1 p08;                     // 0x08
    Fn_140904D90 p10;                       // 0x10
    char _unk0x18[0x8];
    Fn_140904D90_2 p20;                     // 0x20
};
struct Object_140904D90_1
{
    char _unk0x00[0x18];
};
struct Object_140904D90
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_140904D90_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
};
struct IAllocator_415AEB00
{
    Object_140904D90_2* pVtbl;              // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001409015F0(void*, void*);   // 0x00000001409015F0
void* sub_0000000140902330(void*, int);   // 0x0000000140902330
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140904D90
void sub_0000000140904D90(Object_140904D90* pArg1, unsigned int nArg2)
{
    if (nArg2 == pArg1->n00)
        return;
    Object_140904D90_1* pLocal1 = pArg1->p08;
    unsigned int nLocal2 = nArg2;
    for (; nLocal2 < pArg1->n00; ++nLocal2)
    {
        Object_140904D90_1* pLocal3 = &pLocal1[(unsigned long long)nLocal2];
        sub_0000000140902330(pLocal3, 0);
    }
    pArg1->n10 = nArg2;
    IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
    pArg1->p08 = (Object_140904D90_1*)pLocal4->pVtbl->p10(pLocal4, pLocal1, (void*)((unsigned long long)nArg2 * 24), 16);
    if (pArg1->p08)
        return;
    IAllocator_415AEB00* pLocal5 = FOG_GetAllocator();
    pArg1->p08 = (Object_140904D90_1*)pLocal5->pVtbl->p08(pLocal5, (void*)((unsigned long long)nArg2 * 24), 16);
    if (pLocal1)
    {
        unsigned int nLocal6 = nArg2 < pArg1->n00 ? nArg2 : pArg1->n00;
        nLocal2 = 0;
        for (; nLocal2 < nLocal6; ++nLocal2)
        {
            void* pLocal7 = sub_0000000140335550((void*)24, &pArg1->p08[(unsigned long long)nLocal2]);
            sub_00000001409015F0(pLocal7, &pLocal1[(unsigned long long)nLocal2]);
            Object_140904D90_1* pLocal8 = &pLocal1[(unsigned long long)nLocal2];
            sub_0000000140902330(pLocal8, 0);
        }
        IAllocator_415AEB00* pLocal9 = FOG_GetAllocator();
        pLocal9->pVtbl->p20(pLocal9, pLocal1);
    }
}
