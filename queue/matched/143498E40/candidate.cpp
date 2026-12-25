// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143498E40;
struct Object_143498E40
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned short* p18;                    // 0x18
};

// 0x0000000143498E40
int sub_0000000143498E40(Object_143498E40* pArg1)
{
    if (pArg1->n0C >= pArg1->n10 && pArg1->n0C < pArg1->n14)
    {
        int nLocal1 = pArg1->p18[pArg1->n0C];
        if ((nLocal1 & 0xFFFFF800) == 0xD800)
        {
            unsigned short nLocal2;
            if (!(nLocal1 & 0x400))
            {
                if (pArg1->n0C + 1 != pArg1->n14)
                {
                    nLocal2 = pArg1->p18[pArg1->n0C + 1];
                    if ((nLocal2 & 0xFFFFFC00) == 0xDC00)
                        nLocal1 = (nLocal1 << 10) + nLocal2 - 0x35FDC00;
                }
            }
            else if (pArg1->n0C > pArg1->n10)
            {
                nLocal2 = pArg1->p18[pArg1->n0C - 1];
                if ((nLocal2 & 0xFFFFFC00) == 0xD800)
                    nLocal1 = (nLocal2 << 10) + nLocal1 - 0x35FDC00;
            }
        }
        return nLocal1;
    }
    else
        return 0xFFFF;
}
