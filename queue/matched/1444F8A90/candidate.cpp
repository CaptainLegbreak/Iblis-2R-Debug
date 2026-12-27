// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool clip_pixel(int);   // 0x00000001444F7CB0

extern char g_0000000148A4AB70[];   // 0x0000000148A4AB70

// 0x00000001444F8A90
void sub_00000001444F8A90(unsigned char* pArg1, int nArg2, bool* pArg3)
{
    short* pLocal1 = (short*)g_0000000148A4AB70;
    int nLocal2 = 4;
    bool* pLocal3 = pArg3;
    int nLocal4 = nLocal2;
    int nLocal5 = nArg2 - nLocal2;
    nLocal4 += nLocal4 & 1;
    nLocal5 += nLocal5 & 1;
    int nLocal6;
    int nLocal7;
    if (nLocal4 > nLocal5)
    {
        nLocal6 = 0;
        for (; nLocal6 < nArg2; nLocal6 += 2)
        {
            int nLocal8 = 64;
            nLocal7 = 0;
            for (; nLocal7 < nLocal2; ++nLocal7)
            {
                nLocal8 += (pArg1[nLocal6 - nLocal7 < 0 ? 0 : nLocal6 - nLocal7] + pArg1[nLocal6 + nLocal7 + 1 >= nArg2 ? nArg2 - 1 : nLocal6 + nLocal7 + 1]) * pLocal1[nLocal7];
            }
            nLocal8 >>= 7;
            *pLocal3 = clip_pixel(nLocal8);
            ++pLocal3;
        }
        return;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal4; nLocal6 += 2)
    {
        int nLocal9 = 64;
        nLocal7 = 0;
        for (; nLocal7 < nLocal2; ++nLocal7)
        {
            nLocal9 += (pArg1[nLocal6 - nLocal7 < 0 ? 0 : nLocal6 - nLocal7] + pArg1[nLocal6 + nLocal7 + 1]) * pLocal1[nLocal7];
        }
        nLocal9 >>= 7;
        *pLocal3 = clip_pixel(nLocal9);
        ++pLocal3;
    }
    for (; nLocal6 < nLocal5; nLocal6 += 2)
    {
        int nLocal10 = 64;
        nLocal7 = 0;
        for (; nLocal7 < nLocal2; ++nLocal7)
        {
            nLocal10 += (pArg1[nLocal6 - nLocal7] + pArg1[nLocal6 + nLocal7 + 1]) * pLocal1[nLocal7];
        }
        nLocal10 >>= 7;
        *pLocal3 = clip_pixel(nLocal10);
        ++pLocal3;
    }
    for (; nLocal6 < nArg2; nLocal6 += 2)
    {
        int nLocal11 = 64;
        nLocal7 = 0;
        for (; nLocal7 < nLocal2; ++nLocal7)
        {
            nLocal11 += (pArg1[nLocal6 - nLocal7] + pArg1[nLocal6 + nLocal7 + 1 >= nArg2 ? nArg2 - 1 : nLocal6 + nLocal7 + 1]) * pLocal1[nLocal7];
        }
        nLocal11 >>= 7;
        *pLocal3 = clip_pixel(nLocal11);
        ++pLocal3;
    }
}
