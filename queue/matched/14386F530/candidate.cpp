// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14386F530;
struct Object_14386F530
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

// 0x000000014386F530
int sub_000000014386F530(Object_14386F530* pArg1, unsigned short** pArg2, unsigned short* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 1;
    while (nLocal2 < 64)
    {
        if (**pArg2 == 0xFF00)
            nLocal2 = 64;
        else if (**pArg2 >> 8 == 255)
            nLocal2 += **pArg2 & 0xFF;
        else
        {
            nLocal1 = nLocal2;
            pArg3[nLocal2] = **pArg2;
            ++nLocal2;
        }
        ++pArg1->n0C;
        ++*pArg2;
    }
    return nLocal1;
}
