// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439EA7C0;
struct Object_1439EA7C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3FFF];
    unsigned int n4000;                     // 0x4000
    char _unk0x4004[0x2];
    short n4006;                            // 0x4006
    long long n4008;                        // 0x4008
    char _unk0x4010[0x8];
    int n4018;                              // 0x4018
};

void* sub_00000001439EBDC0(void*);   // 0x00000001439EBDC0
void sub_00000001439ECC10(void*, void*, int, void*);   // 0x00000001439ECC10

// 0x00000001439EA7C0
int sub_00000001439EA7C0(Object_1439EA7C0* pArg1, long long nArg2, int nArg3)
{
    Object_1439EA7C0* pLocal1 = pArg1;
    int nLocal2 = 2;
    long long nLocal3 = nArg2;
    long long nLocal4 = nLocal3 + (long long)nArg3;
    sub_00000001439EBDC0(pArg1);
    if (nLocal4 - nLocal3 > 0x10000)
        nLocal3 = nLocal4 - 0x10000;
    long long nLocal5 = nLocal4 - 0x10000 - (unsigned long long)pLocal1->n4000;
    pLocal1->n4008 = nLocal3;
    pLocal1->n4018 = (int)(nLocal4 - nLocal3);
    pLocal1->n4000 += 0x10000;
    pLocal1->n4006 = 2;
    if (nArg3 < 8)
        return 0;
    while ((unsigned long long)nLocal3 <= nLocal4 - 8)
    {
        sub_00000001439ECC10((void*)nLocal3, &pLocal1->n00, 2, (void*)nLocal5);
        nLocal3 += 3;
    }
    return pLocal1->n4018;
}
