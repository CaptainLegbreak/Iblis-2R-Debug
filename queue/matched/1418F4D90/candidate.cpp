// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418F4D90;
struct Object_1418F4D90
{
    char _unk0x00[0x8];
    short* p08;                             // 0x08
    short* p10;                             // 0x10
    short* p18;                             // 0x18
    int n20;                                // 0x20
};

// 0x00000001418F4D90
int sub_00000001418F4D90(void* pArg1, unsigned char* pArg2, short* pArg3, int nArg4, short nArg5, Object_1418F4D90* pArg6, short* pArg7, int nArg8)
{
    for (int nLocal1 = 0; nLocal1 < nArg8; ++nLocal1)
    {
        if (nArg5 == pArg7[nLocal1])
            return nArg4;
    }
    int nLocal2 = pArg6->n20;
    short* pLocal3 = &pArg6->p08[pArg6->p10[nArg5]];
    int nLocal4 = pArg6->p18[nArg5];
    int nLocal5 = nArg4;
    for (int nLocal6 = 0; nLocal6 < nLocal4; ++nLocal6)
    {
        short nLocal7 = pLocal3[nLocal6];
        if (nLocal7 >= nLocal2)
            continue;
        if (pArg2[nLocal7 >> 3] & 1 << (nLocal7 & 7))
            continue;
        pArg3[nLocal5] = nLocal7;
        pArg2[nLocal7 >> 3] |= 1 << (nLocal7 & 7);
        ++nLocal5;
        nLocal5 = sub_00000001418F4D90(pArg1, pArg2, pArg3, nLocal5, nLocal7, pArg6, pArg7, nArg8);
    }
    return nLocal5;
}
