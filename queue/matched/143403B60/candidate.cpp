// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143403B60
bool sub_0000000143403B60(unsigned short* pArg1, int nArg2, int nArg3)
{
    if (nArg3 < 0)
        return true;
    if (!pArg1 || nArg2 < -1)
        return false;
    if (nArg2 == -1)
    {
        for (;;)
        {
            unsigned short nLocal1 = *pArg1;
            ++pArg1;
            unsigned short nLocal2 = nLocal1;
            if (!nLocal2)
                return false;
            if (nArg3 == 0)
                return true;
            if ((nLocal2 & 0xFFFFFC00) == 0xD800 && (*pArg1 & 0xFFFFFC00) == 0xDC00)
                ++pArg1;
            --nArg3;
        }
    }
    else
    {
        if ((nArg2 + 1) / 2 > nArg3)
            return true;
        int nLocal3 = nArg2 - nArg3;
        if (nLocal3 <= 0)
            return false;
        unsigned short* pLocal4 = &pArg1[nArg2];
        for (;;)
        {
            if (pArg1 == pLocal4)
                return false;
            if (nArg3 == 0)
                return true;
            int nLocal5 = *pArg1 & 0xFFFFFC00;
            ++pArg1;
            if (nLocal5 == 0xD800 && pArg1 != pLocal4 && (*pArg1 & 0xFFFFFC00) == 0xDC00)
            {
                ++pArg1;
                --nLocal3;
                if (nLocal3 <= 0)
                    return false;
            }
            --nArg3;
        }
    }
}
