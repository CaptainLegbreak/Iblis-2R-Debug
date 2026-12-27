// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B85340;
struct Object_140B85340_1;
struct Object_140B85340_1
{
    char _unk0x00[0x18];
    Object_140B85340* p18;                  // 0x18
};
struct Object_140B85340
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x5B];
    int nB4;                                // 0xB4
};

void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B85340
unsigned char sub_0000000140B85340(Object_140B85340_1* pArg1, int nArg2)
{
    Object_140B85340* pLocal1 = pArg1->p18;
    for (int nLocal2 = 0; nLocal2 < pLocal1->nB4; ++nLocal2)
    {
        long long nLocal3;
        if ((nLocal3 = (long long)sub_0000000140B818B0(&pLocal1->n58, nArg2, nLocal2)) & 2)
            return 0;
        long long nLocal4 = (long long)sub_0000000140B818B0(&pLocal1->n58, nArg2 + 1, nLocal2);
        if (nLocal4 & 2)
            return 0;
    }
    return 1;
}
