// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FEB50;
struct Object_1433FEB50
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void** p18;                             // 0x18
};

char sub_00000001433FE630(void*, int, void*);   // 0x00000001433FE630

// 0x00000001433FEB50
void* sub_00000001433FEB50(Object_1433FEB50* pArg1, int nArg2, void* pArg3)
{
    if (!sub_00000001433FE630(pArg1, pArg1->n08 + nArg2, pArg3))
        return nullptr;
    void* pLocal1 = &pArg1->p18[pArg1->n08];
    pArg1->n08 += nArg2;
    return pLocal1;
}
