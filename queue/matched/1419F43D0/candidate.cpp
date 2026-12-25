extern int g_0000000146016930[];   // 0x0000000146016930

// 0x00000001419F43D0
int BITMANIP_SumByteTable(unsigned char* pArg1, int nArg2)
{
    int nLocal1 = 0;
    unsigned char* pLocal2 = pArg1 + nArg2;
    while (pArg1 < pLocal2)
    {
        int nLocal3 = g_0000000146016930[*pArg1];
        ++pArg1;
        nLocal1 += nLocal3;
    }
    return nLocal1;
}
