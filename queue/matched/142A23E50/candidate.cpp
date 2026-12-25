// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_142A23E50)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_142A23E50;
struct Object_142A23E50_1;
struct Object_142A23E50_1
{
    char _unk0x00[0x8];
    Fn_142A23E50 p08;                       // 0x08
};
struct Object_142A23E50
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                      // 0xC0
};
struct IAllocator_415AEB00
{
    Object_142A23E50_1* pVtbl;              // 0x00
};

void* sub_0000000142A23B90(void*, unsigned char);   // 0x0000000142A23B90
void* sub_0000000142A23C40(void*, unsigned char);   // 0x0000000142A23C40
void* sub_0000000142A23CF0(void*, unsigned char);   // 0x0000000142A23CF0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000142A23E50
void* sub_0000000142A23E50(Object_142A23E50* pArg1, unsigned int nArg2)
{
    if (nArg2 <= 512)
    {
        Object_142A23E50* pLocal1 = pArg1;
        return sub_0000000142A23B90(pLocal1, 1);
    }
    else if (nArg2 <= 0x800)
    {
        void* pLocal2 = &pArg1->n60;
        return sub_0000000142A23CF0(pLocal2, 1);
    }
    else if (nArg2 <= 0x2000)
    {
        void* pLocal3 = &pArg1->nC0;
        return sub_0000000142A23C40(pLocal3, 1);
    }
    else
    {
        IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
        return pLocal4->pVtbl->p08(pLocal4, (void*)(unsigned long long)nArg2, 16);
    }
}
