// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_142A402A0)(void*, void*, void*, int);
struct IAllocator_415AEB00;
struct Object_142A402A0;
struct Object_142A402A0_1;
struct Object_142A402A0_1
{
    char _unk0x00[0x10];
    Fn_142A402A0 p10;                       // 0x10
};
struct Object_142A402A0
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
    char _unk0x14[0x8];
    int n1C;                                // 0x1C
};
struct IAllocator_415AEB00
{
    Object_142A402A0_1* pVtbl;              // 0x00
};

int sub_00000001410173A0(int, int);   // 0x00000001410173A0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000142A402A0
bool sub_0000000142A402A0(Object_142A402A0* pArg1, unsigned int nArg2, void** pArg3, unsigned int* pArg4)
{
    if (nArg2 < pArg1->n10)
        return true;
    nArg2 = sub_00000001410173A0(nArg2, pArg1->n1C);
    *pArg4 = nArg2;
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    Fn_142A402A0 pLocal2 = pLocal1->pVtbl->p10;
    void* pLocal3 = *pArg3;
    *pArg3 = pLocal2(pLocal1, pLocal3, (void*)(unsigned long long)nArg2, 16);
    return *pArg3 != nullptr;
}
