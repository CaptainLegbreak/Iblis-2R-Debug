// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143490A50
void* sub_0000000143490A50(unsigned char* pArg1, unsigned short* pArg2, unsigned short* pArg3)
{
    unsigned short nLocal1 = 0;
    unsigned short nLocal2 = 0;
    unsigned short nLocal3 = 0;
    while (nLocal1 < 32)
    {
        unsigned char nLocal4 = *pArg1;
        ++pArg1;
        unsigned char nLocal5 = nLocal4;
        if (nLocal3 >= 12)
        {
            nLocal3 = (unsigned short)(((nLocal3 & 3) << 4 | nLocal5 >> 4) + 12);
            nLocal5 &= 15;
        }
        else if (nLocal5 >= 192)
            nLocal3 = (unsigned short)((nLocal5 & 0x3F) + 12);
        else
        {
            nLocal3 = (unsigned short)(nLocal5 >> 4);
            nLocal5 &= 15;
        }
        *pArg2 = nLocal2;
        ++pArg2;
        *pArg3 = nLocal3;
        ++pArg3;
        nLocal2 += nLocal3;
        ++nLocal1;
        if (!(nLocal5 & 0xF0))
        {
            nLocal3 = (unsigned short)nLocal5;
            if (nLocal3 < 12)
            {
                *pArg2 = nLocal2;
                ++pArg2;
                *pArg3 = nLocal3;
                ++pArg3;
                nLocal2 += nLocal3;
                ++nLocal1;
            }
        }
        else
            nLocal3 = 0;
    }
    return pArg1;
}
