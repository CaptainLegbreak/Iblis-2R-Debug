// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1419FB630)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_1419FB630;
struct Object_1419FB630_1;
struct Object_1419FB630_1
{
    char _unk0x00[0x8];
    Fn_1419FB630 p08;                       // 0x08
};
struct Object_1419FB630
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    int n100;                               // 0x100
    int n104;                               // 0x104
    int n108;                               // 0x108
    char _unk0x10C[0x14];
    void* p120;                             // 0x120
};
struct IAllocator_415AEB00
{
    Object_1419FB630_1* pVtbl;              // 0x00
};

void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001419FB630
void* sub_00000001419FB630(void* pArg1, int nArg2, int nArg3)
{
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    Object_1419FB630* pLocal2 = (Object_1419FB630*)pLocal1->pVtbl->p08(pLocal1, (void*)((long long)(nArg2 * nArg3) + 296), 16);
    Object_1419FB630 tLocal3 = {};
    *pLocal2 = tLocal3;
    sub_00000001403810B0(&pLocal2->n00, pArg1, (void*)256);
    pLocal2->n100 = nArg2;
    pLocal2->n104 = nArg3;
    pLocal2->p120 = pLocal2 + 1;
    pLocal2->n108 = 0;
    return pLocal2;
}
