// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14315E600;
struct Object_14315E600
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
};

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
bool sub_0000000142E81590(void*, int);   // 0x0000000142E81590
bool sub_00000001431630D0(void*, int);   // 0x00000001431630D0

// 0x000000014315E600
bool sub_000000014315E600(void* pArg1, int nArg2, Object_14315E600* pArg3, unsigned char nArg4)
{
    int nLocal1 = 0;
    if (sub_00000001431630D0(pArg1, 96))
        nLocal1 = pArg3->n124;
    else if (sub_0000000142E81590(pArg1, 32) || nArg4)
        nLocal1 = pArg3->n124 + 1;
    else if (sub_0000000142E81590(pArg1, 64))
        nLocal1 = pArg3->n124 + 2;
    else
        return nArg2 == 0;
    int nLocal2 = pArg3->n12C;
    int nLocal3 = pArg3->n128;
    return nArg2 == *(int*)sub_0000000140502C70(&nLocal1, &nLocal3, &nLocal2);
}
