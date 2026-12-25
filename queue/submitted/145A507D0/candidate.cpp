// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x0000000145A507D0
void* sub_0000000145A507D0(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == -1)
        nArg3 = strlen((const char*)pArg2);
    unsigned char* pLocal1 = (unsigned char*)sub_0000000143AE6080((unsigned long long)(unsigned int)(nArg3 + 1));
    memcpy(pLocal1, pArg2, (unsigned long long)(unsigned int)nArg3);
    pLocal1[(unsigned long long)(unsigned int)nArg3] = 0;
    return pLocal1;
}
