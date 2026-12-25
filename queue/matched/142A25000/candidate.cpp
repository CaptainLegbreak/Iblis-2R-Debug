// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142A25000)(void*, void*);
struct IAllocator_415AEB00;
struct Object_142A25000;
struct Object_142A25000_1;
struct Object_142A25000_1
{
    char _unk0x00[0x20];
    Fn_142A25000 p20;                       // 0x20
};
struct Object_142A25000
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                      // 0xC0
};
struct IAllocator_415AEB00
{
    Object_142A25000_1* pVtbl;              // 0x00
};

void sub_0000000142A24D00(void*, void*, unsigned char);   // 0x0000000142A24D00
void sub_0000000142A24DC0(void*, void*, unsigned char);   // 0x0000000142A24DC0
void sub_0000000142A24E80(void*, void*, unsigned char);   // 0x0000000142A24E80
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000142A25000
void sub_0000000142A25000(Object_142A25000* pArg1, unsigned int nArg2, void* pArg3)
{
    if (nArg2 <= 512)
    {
        Object_142A25000* pLocal1 = pArg1;
        sub_0000000142A24D00(pLocal1, pArg3, 1);
        return;
    }
    if (nArg2 <= 0x800)
    {
        void* pLocal2 = &pArg1->n60;
        sub_0000000142A24E80(pLocal2, pArg3, 1);
        return;
    }
    if (nArg2 <= 0x2000)
    {
        void* pLocal3 = &pArg1->nC0;
        sub_0000000142A24DC0(pLocal3, pArg3, 1);
        return;
    }
    IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
    pLocal4->pVtbl->p20(pLocal4, pArg3);
}
