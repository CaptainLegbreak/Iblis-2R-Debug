// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143242C90
int sub_0000000143242C90(unsigned char** pArg1, unsigned char* pArg2)
{
    unsigned char* pLocal1 = *pArg1;
    int nLocal2 = 0;
    int nLocal3 = 3;
    while (pLocal1 < pArg2)
    {
        unsigned char nLocal4 = *pLocal1;
        ++pLocal1;
        if (nLocal4 == 92)
        {
            if (pLocal1 == pArg2)
                break;
            unsigned int nLocal5;
            switch (*pLocal1)
            {
            case 40:
            case 41:
            case 92:
            case 98:
            case 102:
            case 110:
            case 114:
            case 116:
                ++pLocal1;
                break;
            default:
                nLocal5 = 0;
                for (; nLocal5 < 3 && pLocal1 < pArg2; ++nLocal5)
                {
                    if (*pLocal1 < 48 || *pLocal1 > 55)
                        break;
                    ++pLocal1;
                }
            }
        }
        else if (nLocal4 == 40)
            ++nLocal2;
        else if (nLocal4 == 41)
        {
            --nLocal2;
            if (nLocal2 == 0)
            {
                nLocal3 = 0;
                break;
            }
        }
    }
    *pArg1 = pLocal1;
    return nLocal3;
}
