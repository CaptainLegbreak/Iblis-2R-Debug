// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436262E0;
struct Object_1436262E0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x15];
    unsigned char n16;                      // 0x16
};

int sub_0000000143626140(void*);   // 0x0000000143626140

// 0x00000001436262E0
unsigned char sub_00000001436262E0(Object_1436262E0* pArg1, unsigned int nArg2)
{
    if (nArg2 < 30)
        return 0;
    unsigned int nLocal1 = sub_0000000143626140(pArg1);
    unsigned char* pLocal2 = &pArg1->n16;
    for (unsigned int nLocal3 = 0; nLocal3 < 4; ++nLocal3, nLocal1 >>= 8)
    {
        if (pLocal2[(unsigned long long)nLocal3] != (unsigned char)(nLocal1 & 0xFF))
            return 0;
    }
    unsigned char nLocal4 = pArg1->an00[20];
    if (nLocal4 && nLocal4 != 1)
        return 0;
    return 1;
}
