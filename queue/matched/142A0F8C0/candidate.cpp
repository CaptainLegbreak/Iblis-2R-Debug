// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0

// 0x0000000142A0F8C0
int sub_0000000142A0F8C0(unsigned char* pArg1, long long nArg2, void* pArg3, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg3);
    int nLocal2 = bcVSNPrintf(pArg1, (void*)nArg2, pArg3, pLocal1);
    va_end(pLocal1);
    if (!pArg1)
        return nLocal2;
    if (nLocal2 == -1 || (unsigned long long)(long long)nLocal2 >= nArg2)
        nLocal2 = (int)(nArg2 - 1);
    pArg1[nLocal2] = 0;
    return nLocal2;
}
