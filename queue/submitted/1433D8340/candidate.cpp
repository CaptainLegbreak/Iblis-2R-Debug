// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
int Length(void*);   // 0x00000001433DE010

// 0x00000001433D8340
int sub_00000001433D8340(void* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = Length(pArg1);
    if (nArg2 < nLocal1)
    {
        unsigned short* pLocal2 = (unsigned short*)sub_00000001433DDC60(pArg1);
        int nLocal3 = pLocal2[(int)nArg2];
        if ((nLocal3 & 0xFFFFF800) == 0xD800)
        {
            unsigned short nLocal4;
            if (!(nLocal3 & 0x400))
            {
                if (nArg2 + 1 != nLocal1)
                {
                    nLocal4 = pLocal2[(int)(nArg2 + 1)];
                    if ((nLocal4 & 0xFFFFFC00) == 0xDC00)
                        nLocal3 = (nLocal3 << 10) + nLocal4 - 0x35FDC00;
                }
            }
            else if ((int)nArg2 > 0)
            {
                nLocal4 = pLocal2[(int)(nArg2 - 1)];
                if ((nLocal4 & 0xFFFFFC00) == 0xD800)
                    nLocal3 = (nLocal4 << 10) + nLocal3 - 0x35FDC00;
            }
        }
        return nLocal3;
    }
    else
        return 0xFFFF;
}
