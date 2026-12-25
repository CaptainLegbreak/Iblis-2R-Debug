// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D9B3E0;
struct Object_142D9B3E0_1;
struct Object_142D9B3E0_1
{
    Object_142D9B3E0* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_142D9B3E0
{
    char _unk0x00[0x110];
};

void sub_0000000142D877E0(void*, void*, unsigned char);   // 0x0000000142D877E0
void* sub_0000000142D8AB40(void*, void*, void*);   // 0x0000000142D8AB40

// 0x0000000142D9B3E0
void* sub_0000000142D9B3E0(Object_142D9B3E0_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_142D9B3E0* pLocal3 = (Object_142D9B3E0*)sub_0000000142D8AB40(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_0000000142D877E0(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
