// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EAF1C0;
struct Object_143EAF1C0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
};

// 0x0000000143EAF1C0
unsigned char sub_0000000143EAF1C0(Object_143EAF1C0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0xFFFFFFFF;
    for (unsigned int nLocal3 = 0; nLocal3 < nArg2; ++nLocal3)
    {
        int nLocal4 = pArg1[(unsigned long long)nLocal3].n00 - nArg3;
        int nLocal5 = pArg1[(unsigned long long)nLocal3].n01 - nArg4;
        int nLocal6 = pArg1[(unsigned long long)nLocal3].n02 - nArg5;
        unsigned int nLocal7 = nLocal4 * nLocal4 + nLocal5 * nLocal5 + nLocal6 * nLocal6;
        if (nLocal7 < nLocal2)
        {
            nLocal1 = nLocal3;
            nLocal2 = nLocal7;
        }
    }
    return (unsigned char)nLocal1;
}
