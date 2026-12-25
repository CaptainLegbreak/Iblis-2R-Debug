// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AC9FD0;
struct Object_140AC9FD0_1;
struct Object_140AC9FD0_1
{
    Object_140AC9FD0* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140AC9FD0
{
    char _unk0x00[0x78];
};

void sub_000000014093EF10(void*, void*, unsigned char);   // 0x000000014093EF10
void* sub_0000000140AB5D90(void*, void*, void*);   // 0x0000000140AB5D90

// 0x0000000140AC9FD0
void* sub_0000000140AC9FD0(Object_140AC9FD0_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140AC9FD0* pLocal3 = (Object_140AC9FD0*)sub_0000000140AB5D90(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014093EF10(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
