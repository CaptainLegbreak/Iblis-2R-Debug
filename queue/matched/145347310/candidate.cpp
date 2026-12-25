// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145347310;
struct Object_145347310
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    unsigned int* p10;                      // 0x10
};

// 0x0000000145347310
int sub_0000000145347310(Object_145347310* pArg1, int nArg2, short nArg3)
{
    int nLocal1 = nArg3 >> 13;
    if (nLocal1 != -4)
        return nArg2 + nLocal1;
    else
    {
        unsigned int* pLocal2 = pArg1->p10;
        int nLocal3 = pArg1->p08[3];
        for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
        {
            unsigned int nLocal5 = pLocal2[nLocal4];
            int nLocal6 = nLocal5 & 0x1FFFFF;
            if (nArg2 == nLocal6)
                return pLocal2[(unsigned long long)(nLocal5 >> 21)] & 0x1FFFFF;
            else if (nArg2 < nLocal6)
                break;
        }
        return nArg2;
    }
}
