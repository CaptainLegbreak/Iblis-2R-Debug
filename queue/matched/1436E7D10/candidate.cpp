// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436E7D10)(void*, void*);
typedef void (*Fn_1436E7D10_1)(void*, void*, int);
typedef void (*Fn_1436E7D10_2)(void*);
struct Object_1436E7D10;
struct Object_1436E7D10_1;
struct Object_1436E7D10_1
{
    Object_1436E7D10* p00;                  // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
};
struct Object_1436E7D10
{
    char _unk0x00[0x8];
    Fn_1436E7D10_1 p08;                     // 0x08
    Fn_1436E7D10 p10;                       // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
};

extern Fn_1436E7D10_2 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x00000001436E7D10
int sub_00000001436E7D10(Object_1436E7D10_1* pArg1, long long nArg2)
{
    Object_1436E7D10* pLocal1 = pArg1->p00;
    if (nArg2 == 0)
        nArg2 = (unsigned long long)pArg1->p00->n18 + pArg1->n10;
    pLocal1->p10((void*)nArg2, pArg1->p08);
    pLocal1->p08((void*)pArg1->n10, (void*)nArg2, pLocal1->n20);
    pLocal1->p10((void*)nArg2, (void*)pArg1->n10);
    gpfn_00000001418A86E8(pArg1);
    return 0;
}
