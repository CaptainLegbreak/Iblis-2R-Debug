// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C3800;
struct Object_1419C3800_1;
struct Object_1419C3800_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1419C3800
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    long long n18;                          // 0x18
    long long n20;                          // 0x20
};

void* sub_0000000140889580(void*);   // 0x0000000140889580
void sub_000000014088A500(void*, void*);   // 0x000000014088A500
void* sub_00000001419AE060(void*, void*, unsigned char, void*, unsigned char);   // 0x00000001419AE060
void* sub_00000001419C3940(void*, void*, char);   // 0x00000001419C3940

// 0x00000001419C3800
void* sub_00000001419C3800(Object_1419C3800* pArg1, long long nArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg1->n18;
    if ((unsigned long long)nArg2 <= pArg1->n20 - nLocal1)
    {
        pArg1->n18 = nLocal1 + nArg2;
        long long nLocal2 = (long long)sub_0000000140889580(&pArg1->n00);
        sub_00000001419C3940((void*)(nLocal2 + nLocal1), (void*)nArg2, nArg3);
        unsigned char nLocal3 = 0;
        sub_000000014088A500((void*)(nLocal2 + (nLocal1 + nArg2)), &nLocal3);
        return pArg1;
    }
    Object_1419C3800_1 tLocal4 = {};
    return sub_00000001419AE060(pArg1, (void*)nArg2, tLocal4.n00, (void*)nArg2, nArg3);
}
