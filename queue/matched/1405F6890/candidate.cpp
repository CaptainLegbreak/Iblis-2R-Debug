// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143EABC90(unsigned int, int, int, int);   // 0x0000000143EABC90

// 0x00000001405F6890
void sub_00000001405F6890(void* pArg1, unsigned int nArg2, int nArg3, int* pArg4)
{
    if (nArg2 == 8)
    {
        if (nArg3 == 4)
        {
            int nLocal1 = *pArg4 * nArg2 / 64;
            int nLocal2 = sub_0000000143EABC90(nLocal1, nArg2, nArg3, 0);
            *pArg4 = nArg2 > 1 ? (unsigned int)(nLocal2 * 64) / nArg2 : 1;
        }
        return;
    }
    if (nArg2 == 16 && nArg3 == 8)
    {
        int nLocal3 = *pArg4 * nArg2 / 64;
        int nLocal4 = sub_0000000143EABC90(nLocal3, nArg2, nArg3, 0);
        *pArg4 = nArg2 > 1 ? (unsigned int)(nLocal4 * 64) / nArg2 : 1;
    }
}
