// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143626010;
struct Object_143626010
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

bool sub_00000001436262E0(void*, unsigned int);   // 0x00000001436262E0

// 0x0000000143626010
unsigned char sub_0000000143626010(unsigned char* pArg1, int nArg2, void* pArg3, Object_143626010* pArg4)
{
    if (!sub_00000001436262E0(pArg1, nArg2))
        return 0;
    for (unsigned int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        pArg4->an00[(unsigned long long)nLocal1] = pArg1[(unsigned long long)(15 - nLocal1)];
    }
    int nLocal2 = 0;
    for (unsigned int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
    {
        nLocal2 |= pArg1[(unsigned long long)(nLocal3 + 16)] << (nLocal3 << 3);
    }
    pArg4->p10 = pArg3;
    pArg4->n18 = nLocal2;
    pArg4->n20 = pArg1[20];
    return 1;
}
