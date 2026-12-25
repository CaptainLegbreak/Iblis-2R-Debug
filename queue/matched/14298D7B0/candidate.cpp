// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298D7B0;
struct Object_14298D7B0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned short* p08;                    // 0x08
};

// 0x000000014298D7B0
unsigned char sub_000000014298D7B0(Object_14298D7B0* pArg1, unsigned short* pArg2)
{
    unsigned short* pLocal1 = pArg1->p08;
    unsigned short* pLocal2 = &pArg1->p08[pArg1->n00];
    while (pLocal1 < pLocal2)
    {
        int nLocal3 = *pLocal1;
        int nLocal4 = *pArg2;
        ++pLocal1;
        if (nLocal3 == nLocal4)
            return 1;
    }
    return 0;
}
