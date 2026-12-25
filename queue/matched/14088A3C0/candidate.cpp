// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088A3C0;
struct Object_14088A3C0_1;
struct Object_14088A3C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14088A3C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    long long n18;                          // 0x18
    long long n20;                          // 0x20
};

void* sub_0000000140884630(void*, void*, unsigned char, void*, void*);   // 0x0000000140884630
void* sub_0000000140889580(void*);   // 0x0000000140889580
void sub_000000014088A500(void*, void*);   // 0x000000014088A500
void* sub_000000014088B700(void*, void*, void*);   // 0x000000014088B700

// 0x000000014088A3C0
void* sub_000000014088A3C0(Object_14088A3C0* pArg1, void* pArg2, long long nArg3)
{
    long long nLocal1 = pArg1->n18;
    if ((unsigned long long)nArg3 <= pArg1->n20 - nLocal1)
    {
        pArg1->n18 = nLocal1 + nArg3;
        long long nLocal2 = (long long)sub_0000000140889580(&pArg1->n00);
        sub_000000014088B700((void*)(nLocal2 + nLocal1), pArg2, (void*)nArg3);
        unsigned char nLocal3 = 0;
        sub_000000014088A500((void*)(nLocal2 + (nLocal1 + nArg3)), &nLocal3);
        return pArg1;
    }
    Object_14088A3C0_1 tLocal4 = {};
    return sub_0000000140884630(pArg1, (void*)nArg3, tLocal4.n00, pArg2, (void*)nArg3);
}
