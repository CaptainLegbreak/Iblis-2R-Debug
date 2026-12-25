// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140888430;
struct Object_14383B800;
struct Object_14383B800_1;
struct Object_14383B800_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14383B800
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    long long n18;                          // 0x18
    long long n20;                          // 0x20
};

void sub_0000000140888430(Object_140888430*, void*);   // 0x0000000140888430
void* sub_0000000140889580(void*);   // 0x0000000140889580
void* sub_000000014088B700(void*, void*, void*);   // 0x000000014088B700
void* sub_00000001419C3940(void*, void*, char);   // 0x00000001419C3940
void* sub_00000001438334D0(void*, void*, unsigned char, void*, void*, unsigned char);   // 0x00000001438334D0

// 0x000000014383B800
void* sub_000000014383B800(Object_14383B800* pArg1, long long nArg2, long long nArg3, unsigned char nArg4)
{
    sub_0000000140888430((Object_140888430*)(&pArg1->n00), (void*)nArg2);
    long long nLocal1 = pArg1->n18;
    if ((unsigned long long)nArg3 <= pArg1->n20 - nLocal1)
    {
        pArg1->n18 = nLocal1 + nArg3;
        long long nLocal2 = (long long)sub_0000000140889580(&pArg1->n00);
        long long nLocal3 = nLocal2 + nArg2;
        sub_000000014088B700((void*)(nLocal3 + nArg3), (void*)nLocal3, (void*)(nLocal1 - nArg2 + 1));
        sub_00000001419C3940((void*)nLocal3, (void*)nArg3, nArg4);
        return pArg1;
    }
    Object_14383B800_1 tLocal4 = {};
    return sub_00000001438334D0(pArg1, (void*)nArg3, tLocal4.n00, (void*)nArg2, (void*)nArg3, nArg4);
}
