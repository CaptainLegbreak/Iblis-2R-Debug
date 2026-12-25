// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C14B0;
struct Object_1442C14B0
{
    char _unk0x00[0x424];
    int n424;                               // 0x424
    int n428;                               // 0x428
    char _unk0x42C[0x4];
    void* ap430[1];                         // 0x430
    char _unk0x438[0x8];
    void* p440;                             // 0x440
    void* p448;                             // 0x448
    int n450;                               // 0x450
    char _unk0x454[0xD08];
    int n115C;                              // 0x115C
};

void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0

// 0x00000001442C14B0
int sub_00000001442C14B0(Object_1442C14B0* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < 2; ++nLocal1)
    {
        pArg1->ap430[nLocal1] = sub_00000001442BA5D0((void*)(long long)nArg2, (void*)1);
        if (!pArg1->ap430[nLocal1])
            return 1;
    }
    pArg1->n450 = nArg2;
    pArg1->n424 = 0;
    pArg1->n428 = 1;
    pArg1->p448 = pArg1->ap430[pArg1->n424];
    if (pArg1->n115C == 0)
        pArg1->p440 = pArg1->ap430[pArg1->n428];
    return 0;
}
