// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void sub_0000000143521EB0(void*, void*, unsigned int, void*);   // 0x0000000143521EB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143529100
void* sub_0000000143529100(void** pArg1, long long nArg2, int nArg3)
{
    unsigned int nLocal1;
    sub_0000000143521EB0(*pArg1, (void*)nArg2, nArg3, &nLocal1);
    if (nLocal1 < nArg3)
        memset((void*)(nArg2 + (unsigned long long)nLocal1), 0, nArg3 - nLocal1);
    return (void*)nArg2;
}
