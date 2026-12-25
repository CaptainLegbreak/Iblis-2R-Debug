// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90
int Length(void*);   // 0x00000001433DE010
unsigned short sub_000000014341EB20(void*, int);   // 0x000000014341EB20

// 0x000000014343C450
int sub_000000014343C450(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    int nLocal1 = Length(pArg4);
    int nLocal2;
    int nLocal3;
    if (nArg2 < nArg3)
    {
        nLocal2 = nArg3 - nArg2;
        if (nLocal2 > nLocal1)
            nLocal2 = nLocal1;
        nLocal3 = 1;
        for (; nLocal3 < nLocal2; ++nLocal3)
        {
            if (sub_000000014341EB20(pArg1, nArg2 + nLocal3) != sub_00000001433DDA90(pArg4, nLocal3))
                return 0;
        }
    }
    else
    {
        nLocal2 = nArg2 - nArg3;
        if (nLocal2 > nLocal1)
            nLocal2 = nLocal1;
        --nLocal1;
        nLocal3 = 1;
        for (; nLocal3 < nLocal2; ++nLocal3)
        {
            if (sub_000000014341EB20(pArg1, nArg2 - nLocal3) != sub_00000001433DDA90(pArg4, nLocal1 - nLocal3))
                return 0;
        }
    }
    return nLocal2;
}
