// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001442FDC50
void sub_00000001442FDC50(unsigned char* pArg1, int nArg2, unsigned char* pArg3, int nArg4, int* pArg5, int* pArg6)
{
    *pArg5 = 255;
    *pArg6 = 0;
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1, pArg1 = (unsigned char*)((long long)pArg1 + (long long)nArg2), pArg3 = (unsigned char*)((long long)pArg3 + (long long)nArg4))
    {
        for (int nLocal2 = 0; nLocal2 < 8; ++nLocal2)
        {
            int nLocal3 = sub_0000000143AAECE0(pArg1[nLocal2] - pArg3[nLocal2]);
            *pArg5 = nLocal3 < *pArg5 ? nLocal3 : *pArg5;
            *pArg6 = nLocal3 > *pArg6 ? nLocal3 : *pArg6;
        }
    }
}
