// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000143831E90();   // 0x0000000143831E90

// 0x0000000143831CF0
unsigned short sub_0000000143831CF0(int nArg1)
{
    int nLocal1 = nArg1 >> 16 & 0x8000;
    int nLocal2 = (nArg1 >> 23 & 255) - 112;
    int nLocal3 = nArg1 & 0x7FFFFF;
    if (nLocal2 <= 0)
    {
        if (nLocal2 < -10)
        {
            return (unsigned short)(*(unsigned short*)((char*)&nLocal1 + 0));
        }
        nLocal3 |= 0x800000;
        int nLocal4 = 14 - nLocal2;
        int nLocal5 = (1 << nLocal4 - 1) - 1;
        int nLocal6 = nLocal3 >> nLocal4 & 1;
        nLocal3 = nLocal3 + nLocal5 + nLocal6 >> nLocal4;
        return (unsigned short)(nLocal1 | nLocal3);
    }
    else
    {
        if (nLocal2 == 143)
        {
            if (!nLocal3)
            {
                return (unsigned short)(nLocal1 | 0x7C00);
            }
            else
            {
                nLocal3 >>= 13;
                return (unsigned short)(nLocal1 | 0x7C00 | nLocal3 | !nLocal3);
            }
        }
        else
        {
            nLocal3 = nLocal3 + (nLocal3 >> 13 & 1) + 0xFFF;
            if (nLocal3 & 0x800000)
            {
                nLocal3 = 0;
                ++nLocal2;
            }
            if (nLocal2 > 30)
            {
                sub_0000000143831E90();
                return (unsigned short)(nLocal1 | 0x7C00);
            }
            return (unsigned short)(nLocal1 | nLocal2 << 10 | nLocal3 >> 13);
        }
    }
}
