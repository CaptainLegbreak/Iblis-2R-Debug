// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140958DA0;
struct Object_140958DA0
{
    int* p00;                               // 0x00
    long long n08;                          // 0x08
};

void sub_000000014037F4A0(void*, void*, unsigned char);   // 0x000000014037F4A0
void* sub_00000001409420B0(void*, void*, void*);   // 0x00000001409420B0

// 0x0000000140958DA0
void* sub_0000000140958DA0(Object_140958DA0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    int* pLocal3 = (int*)sub_00000001409420B0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014037F4A0(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
