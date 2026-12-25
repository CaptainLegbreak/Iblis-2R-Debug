// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429B3860;
struct Object_1429B3860_1;
struct Object_1429B3860_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429B3860* p08;                  // 0x08
};
struct Object_1429B3860
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0xC];
};

// 0x00000001429B3860
void* sub_00000001429B3860(Object_1429B3860_1* pArg1, int nArg2)
{
    Object_1429B3860* pLocal1 = pArg1->p08;
    Object_1429B3860* pLocal2 = &pArg1->p08[pArg1->n00];
    unsigned long long nLocal3 = pLocal2 - pLocal1;
    while (nLocal3 > 0)
    {
        unsigned long long nLocal4 = nLocal3 >> 1;
        Object_1429B3860* pLocal5 = &pLocal1[nLocal4];
        if (pLocal5->n00 < nArg2)
        {
            ++pLocal5;
            pLocal1 = pLocal5;
            nLocal3 -= nLocal4 + 1;
        }
        else
            nLocal3 = nLocal4;
    }
    return pLocal1;
}
