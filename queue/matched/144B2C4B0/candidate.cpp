// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B2C4B0;
struct Object_144B2C820;
struct Object_144B2C4B0
{
    long long n00;                          // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_144B2C820
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    unsigned long long n10;                 // 0x10
};

void* sub_0000000144B2C3A0(void*, void*);   // 0x0000000144B2C3A0
void* sub_0000000144B2C820(Object_144B2C820*, void*);   // 0x0000000144B2C820

// 0x0000000144B2C4B0
void* sub_0000000144B2C4B0(Object_144B2C820* pArg1, unsigned long long nArg2)
{
    long long nLocal1 = (long long)sub_0000000144B2C3A0(pArg1, (void*)pArg1->n08);
    if (nLocal1 + nArg2 > pArg1->n10)
    {
        unsigned long long nLocal2 = 0x10000;
        if (nLocal2 < nArg2)
            nLocal2 = nArg2;
        long long nLocal3 = nLocal2 + 22;
        long long nLocal4 = (long long)sub_0000000144B2C820(pArg1, (void*)nLocal3);
        Object_144B2C4B0* pLocal5 = (Object_144B2C4B0*)sub_0000000144B2C3A0(pArg1, (void*)nLocal4);
        Object_144B2C4B0* pLocal6 = pLocal5;
        pLocal6->n00 = pArg1->n00;
        pArg1->n00 = nLocal4;
        pArg1->n08 = (long long)(&pLocal5->n08);
        pArg1->n10 = nLocal4 + nLocal3;
        nLocal1 = (long long)sub_0000000144B2C3A0(pArg1, (void*)pArg1->n08);
    }
    pArg1->n08 = nLocal1 + nArg2;
    return (void*)nLocal1;
}
