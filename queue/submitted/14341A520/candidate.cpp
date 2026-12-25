// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001434064F0(void*, int, int, void*);   // 0x00000001434064F0
int sub_0000000145347810(void*, void*, int, unsigned int, char);   // 0x0000000145347810

// 0x000000014341A520
void* sub_000000014341A520(short* pArg1, int nArg2, int* pArg3, unsigned char* pArg4, int nArg5, void* pArg6)
{
    short* pLocal1 = pArg1;
    short* pLocal2 = (short*)(pArg1 ? &pArg1[nArg2] : nullptr);
    unsigned int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    unsigned char* pLocal6 = pArg4;
    while (nLocal4 < nArg5 && pLocal1 < pLocal2)
    {
        unsigned int nLocal7 = pLocal6[nLocal4];
        ++nLocal4;
        nLocal3 = nLocal7;
        if ((int)nLocal3 <= 127)
        {
            *pLocal1 = (short)nLocal3;
            ++pLocal1;
        }
        else
        {
            nLocal3 = sub_0000000145347810(pLocal6, &nLocal4, nArg5, nLocal3, -3);
            if (nLocal3 <= 0xFFFF)
            {
                *pLocal1 = (short)nLocal3;
                ++pLocal1;
            }
            else
            {
                *pLocal1 = (short)(((int)nLocal3 >> 10) + 0xD7C0);
                ++pLocal1;
                if (pLocal1 < pLocal2)
                {
                    *pLocal1 = (short)(nLocal3 & 0x3FF | 0xDC00);
                    ++pLocal1;
                }
                else
                {
                    ++nLocal5;
                    break;
                }
            }
        }
    }
    while (nLocal4 < nArg5)
    {
        unsigned int nLocal8 = pLocal6[nLocal4];
        ++nLocal4;
        nLocal3 = nLocal8;
        if ((int)nLocal3 <= 127)
            ++nLocal5;
        else
        {
            nLocal3 = sub_0000000145347810(pLocal6, &nLocal4, nArg5, nLocal3, -3);
            nLocal5 += nLocal3 <= 0xFFFF ? 1 : 2;
        }
    }
    nLocal5 += (int)(pLocal1 - pArg1);
    if (pArg3)
        *pArg3 = nLocal5;
    sub_00000001434064F0(pArg1, nArg2, nLocal5, pArg6);
    return pArg1;
}
