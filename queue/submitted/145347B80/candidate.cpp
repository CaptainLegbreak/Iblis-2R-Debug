// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned int g_0000000149402060[];   // 0x0000000149402060

// 0x0000000145347B80
int sub_0000000145347B80(unsigned char* pArg1, int nArg2, int nArg3, unsigned int nArg4, unsigned char* pArg5)
{
    if (nArg4 <= 0x7FF)
    {
        if (nArg2 + 1 < nArg3)
        {
            pArg1[nArg2] = (unsigned char)((int)nArg4 >> 6 | 0xC0);
            ++nArg2;
            pArg1[nArg2] = (unsigned char)(nArg4 & 0x3F | 0x80);
            ++nArg2;
            return nArg2;
        }
    }
    else if (nArg4 <= 0xFFFF)
    {
        if (nArg2 + 2 < nArg3 && (nArg4 & 0xFFFFF800) != 0xD800)
        {
            pArg1[nArg2] = (unsigned char)((int)nArg4 >> 12 | 0xE0);
            ++nArg2;
            pArg1[nArg2] = (unsigned char)((int)nArg4 >> 6 & 0x3F | 0x80);
            ++nArg2;
            pArg1[nArg2] = (unsigned char)(nArg4 & 0x3F | 0x80);
            ++nArg2;
            return nArg2;
        }
    }
    else if (nArg4 <= 0x10FFFF && nArg2 + 3 < nArg3)
    {
        pArg1[nArg2] = (unsigned char)((int)nArg4 >> 18 | 0xF0);
        ++nArg2;
        pArg1[nArg2] = (unsigned char)((int)nArg4 >> 12 & 0x3F | 0x80);
        ++nArg2;
        pArg1[nArg2] = (unsigned char)((int)nArg4 >> 6 & 0x3F | 0x80);
        ++nArg2;
        pArg1[nArg2] = (unsigned char)(nArg4 & 0x3F | 0x80);
        ++nArg2;
        return nArg2;
    }
    if (pArg5)
        *pArg5 = 1;
    else
    {
        nArg3 -= nArg2;
        if (nArg3 > 0)
        {
            if (nArg3 > 3)
                nArg3 = 3;
            pArg1 = (unsigned char*)((long long)pArg1 + (long long)nArg2);
            int nLocal1 = 0;
            nArg4 = g_0000000149402060[nArg3 - 1];
            if (nArg4 <= 127)
            {
                pArg1[nLocal1] = (unsigned char)nArg4;
                ++nLocal1;
            }
            else
            {
                if (nArg4 <= 0x7FF)
                {
                    pArg1[nLocal1] = (unsigned char)((int)nArg4 >> 6 | 0xC0);
                    ++nLocal1;
                }
                else
                {
                    if (nArg4 <= 0xFFFF)
                    {
                        pArg1[nLocal1] = (unsigned char)((int)nArg4 >> 12 | 0xE0);
                        ++nLocal1;
                    }
                    else
                    {
                        pArg1[nLocal1] = (unsigned char)((int)nArg4 >> 18 | 0xF0);
                        ++nLocal1;
                        pArg1[nLocal1] = (unsigned char)((int)nArg4 >> 12 & 0x3F | 0x80);
                        ++nLocal1;
                    }
                    pArg1[nLocal1] = (unsigned char)((int)nArg4 >> 6 & 0x3F | 0x80);
                    ++nLocal1;
                }
                pArg1[nLocal1] = (unsigned char)(nArg4 & 0x3F | 0x80);
                ++nLocal1;
            }
            nArg2 += nLocal1;
        }
    }
    return nArg2;
}
