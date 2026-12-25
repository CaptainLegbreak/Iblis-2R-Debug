// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0

// 0x0000000142A0F960
int sub_0000000142A0F960(unsigned char* pArg1, long long nArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = bcVSNPrintf(pArg1, (void*)nArg2, pArg3, pArg4);
    if (!pArg1)
        return nLocal1;
    if (nLocal1 == -1 || (unsigned long long)(long long)nLocal1 >= nArg2)
        nLocal1 = (int)(nArg2 - 1);
    pArg1[nLocal1] = 0;
    return nLocal1;
}
