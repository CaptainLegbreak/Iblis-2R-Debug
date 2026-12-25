// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068E5A0;
struct Object_14068E5A0_1;
struct Object_14068E5A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
};
struct Object_14068E5A0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140691BF0(void*, void*, unsigned char);   // 0x0000000140691BF0

// 0x000000014068E5A0
unsigned char sub_000000014068E5A0(Object_14068E5A0* pArg1, int nArg2, Object_14068E5A0_1* pArg3, int nArg4)
{
    int nLocal1 = 0;
    while (nArg4-- != 0)
    {
        Object_14068E5A0* pLocal2 = pArg1;
        unsigned char nLocal3 = pArg3->n00;
        ++pArg3;
        long long nLocal4 = (long long)sub_0000000140396240(&pArg1->n00) + (long long)nArg2 + (long long)nLocal1;
        ++nLocal1;
        int nLocal5 = nLocal1;
        sub_0000000140691BF0(pLocal2, (void*)nLocal4, nLocal3);
    }
    return 1;
}
