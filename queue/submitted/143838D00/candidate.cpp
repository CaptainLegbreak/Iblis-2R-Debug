// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143838D00;
struct Object_143838D00_1;
struct Object_143838D00_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143838D00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned long long n18;                 // 0x18
    unsigned long long n20;                 // 0x20
};

void* sub_0000000140889580(void*);   // 0x0000000140889580
void sub_000000014088A500(void*, void*);   // 0x000000014088A500
void* sub_00000001419C3940(void*, void*, char);   // 0x00000001419C3940
void* sub_0000000143833370(void*, void*, unsigned char, unsigned char);   // 0x0000000143833370

// 0x0000000143838D00
void* sub_0000000143838D00(Object_143838D00* pArg1, unsigned long long nArg2, unsigned char nArg3)
{
    if (nArg2 <= pArg1->n20)
    {
        long long nLocal1 = (long long)sub_0000000140889580(&pArg1->n00);
        pArg1->n18 = nArg2;
        sub_00000001419C3940((void*)nLocal1, (void*)nArg2, nArg3);
        unsigned char nLocal2 = 0;
        sub_000000014088A500((void*)(nLocal1 + nArg2), &nLocal2);
        return pArg1;
    }
    Object_143838D00_1 tLocal3 = {};
    return sub_0000000143833370(pArg1, (void*)nArg2, tLocal3.n00, nArg3);
}
