// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
int Length(void*);   // 0x00000001433DE010

// 0x00000001433D85A0
int sub_00000001433D85A0(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = Length(pArg1);
    if (nArg2 < 0)
        nArg2 = 0;
    else if (nArg2 > nLocal1)
        nArg2 = nLocal1;
    unsigned short* pLocal2 = (unsigned short*)sub_00000001433DDC60(pArg1);
    if (nArg3 > 0)
    {
        int nLocal3 = nArg3;
        while (nLocal3 > 0 && (nArg2 < nLocal1 || nLocal1 < 0 && pLocal2[nArg2]))
        {
            int nLocal4 = pLocal2[nArg2] & 0xFFFFFC00;
            ++nArg2;
            if (nLocal4 == 0xD800 && nArg2 != nLocal1 && (pLocal2[nArg2] & 0xFFFFFC00) == 0xDC00)
                ++nArg2;
            --nLocal3;
        }
    }
    else
    {
        int nLocal5 = -nArg3;
        while (nLocal5 > 0 && nArg2 > 0)
        {
            --nArg2;
            if ((pLocal2[nArg2] & 0xFFFFFC00) == 0xDC00 && nArg2 > 0 && (pLocal2[nArg2 - 1] & 0xFFFFFC00) == 0xD800)
                --nArg2;
            --nLocal5;
        }
    }
    return nArg2;
}
