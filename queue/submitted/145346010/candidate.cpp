// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000145345910(char);   // 0x0000000145345910

// 0x0000000145346010
int sub_0000000145346010(unsigned char* pArg1, unsigned char* pArg2, int nArg3)
{
    if (!pArg1)
    {
        if (!pArg2)
            return 0;
        else
            return -1;
    }
    else if (!pArg2)
        return 1;
    else
    {
        while (nArg3-- != 0)
        {
            unsigned char nLocal1 = *pArg1;
            unsigned char nLocal2 = *pArg2;
            if (!nLocal1)
            {
                if (!nLocal2)
                    return 0;
                else
                    return -1;
            }
            else if (!nLocal2)
                return 1;
            else
            {
                int nLocal3 = sub_0000000145345910(nLocal1);
                int nLocal4 = nLocal3 - sub_0000000145345910(nLocal2);
                if (nLocal4 != 0)
                    return nLocal4;
            }
            ++pArg1;
            ++pArg2;
        }
    }
    return 0;
}
