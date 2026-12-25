// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149402050[];   // 0x0000000149402050
int sub_00000001453486B0(int, char);   // 0x00000001453486B0

// 0x0000000145347EF0
int sub_0000000145347EF0(unsigned char* pArg1, int nArg2, int* pArg3, unsigned int nArg4, char cArg5)
{
    int nLocal1 = *pArg3;
    unsigned char nLocal2 = 1;
    unsigned char nLocal3 = 6;
    if ((nArg4 & 0xC0) != 128)
        return sub_00000001453486B0(0, cArg5);
    nArg4 &= 63;
    for (;;)
    {
        if (nLocal1 <= nArg2)
            return sub_00000001453486B0(0, cArg5);
        --nLocal1;
        unsigned char nLocal4 = pArg1[nLocal1];
        if ((unsigned char)(nLocal4 - 128) < 126)
        {
            if (nLocal4 & 0x40)
            {
                unsigned char nLocal5 = (unsigned char)(nLocal4 < 240 ? (nLocal4 >= 192 ? 1 : 0) + (nLocal4 >= 224 ? 1 : 0) : nLocal4 < 254 ? (nLocal4 >= 248 ? 1 : 0) + (nLocal4 >= 252 ? 1 : 0) + 3 : 0);
                if (nLocal2 == nLocal5)
                {
                    *pArg3 = nLocal1;
                    nLocal4 &= (1 << 6 - nLocal2) - 1;
                    nArg4 |= nLocal4 << nLocal3;
                    if (nLocal2 >= 4 || (int)nArg4 > 0x10FFFF || (int)nArg4 < g_0000000149402050[(unsigned long long)(unsigned int)nLocal2] || (nArg4 & 0xFFFFF800) == 0xD800 && cArg5 != -2 || cArg5 > 0 && (int)nArg4 >= 0xFDD0 && (nArg4 <= 0xFDEF || (nArg4 & 0xFFFE) == 0xFFFE) && nArg4 <= 0x10FFFF)
                    {
                        if (nLocal2 >= 4)
                            nLocal2 = 3;
                        nArg4 = sub_00000001453486B0(nLocal2, cArg5);
                    }
                }
                else if (nLocal2 < nLocal5)
                {
                    *pArg3 = nLocal1;
                    nArg4 = sub_00000001453486B0(nLocal2, cArg5);
                }
                else
                    nArg4 = sub_00000001453486B0(0, cArg5);
                break;
            }
            else if (nLocal2 < 5)
            {
                nArg4 |= (nLocal4 & 0x3F) << nLocal3;
                ++nLocal2;
                nLocal3 += 6;
            }
            else
            {
                nArg4 = sub_00000001453486B0(0, cArg5);
                break;
            }
        }
        else
        {
            nArg4 = sub_00000001453486B0(0, cArg5);
            break;
        }
    }
    return nArg4;
}
