// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x0000000143776B80
void* sub_0000000143776B80(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)strlen((const char*)pArg1);
    pArg2 = pArg2 > pLocal1 ? (void*)((long long)pArg2 - (long long)pLocal1) : nullptr;
    return (void*)((long long)pLocal1 + (long long)sub_0000000143776A30((void*)((long long)pArg1 + (long long)pLocal1), pArg2, pArg3));
}
