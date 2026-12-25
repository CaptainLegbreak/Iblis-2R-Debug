// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143499070;
struct Object_143499070
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    unsigned short* p18;                    // 0x18
};

// 0x0000000143499070
int sub_0000000143499070(Object_143499070* pArg1)
{
    if (pArg1->n0C < pArg1->n14)
    {
        int nLocal1 = pArg1->p18[pArg1->n0C] & 0xFFFFFC00;
        ++pArg1->n0C;
        if (nLocal1 == 0xD800 && pArg1->n0C != pArg1->n14 && (pArg1->p18[pArg1->n0C] & 0xFFFFFC00) == 0xDC00)
            ++pArg1->n0C;
        if (pArg1->n0C < pArg1->n14)
        {
            int nLocal2 = pArg1->n0C;
            int nLocal3 = pArg1->p18[nLocal2];
            ++nLocal2;
            int nLocal4 = nLocal3;
            if ((nLocal4 & 0xFFFFFC00) == 0xD800 && nLocal2 != pArg1->n14)
            {
                unsigned short nLocal5 = pArg1->p18[nLocal2];
                if ((nLocal5 & 0xFFFFFC00) == 0xDC00)
                {
                    ++nLocal2;
                    nLocal4 = (nLocal4 << 10) + nLocal5 - 0x35FDC00;
                }
            }
            return nLocal4;
        }
    }
    pArg1->n0C = pArg1->n14;
    return 0xFFFF;
}
