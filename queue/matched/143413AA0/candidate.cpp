// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014340F340(void*, unsigned int);   // 0x000000014340F340

// 0x0000000143413AA0
unsigned char sub_0000000143413AA0(void* pArg1, unsigned short* pArg2, int nArg3, int nArg4)
{
    while (nArg3 < nArg4)
    {
        int nLocal1 = pArg2[nArg3];
        ++nArg3;
        int nLocal2 = nLocal1;
        if ((nLocal2 & 0xFFFFFC00) == 0xD800 && nArg3 != nArg4)
        {
            unsigned short nLocal3 = pArg2[nArg3];
            if ((nLocal3 & 0xFFFFFC00) == 0xDC00)
            {
                ++nArg3;
                nLocal2 = (nLocal2 << 10) + nLocal3 - 0x35FDC00;
            }
        }
        int nLocal4 = sub_000000014340F340(pArg1, nLocal2);
        if (nLocal4 & 4)
        {
        }
        else if (nLocal4 != 0)
            return 1;
        else
            return 0;
    }
    return 0;
}
