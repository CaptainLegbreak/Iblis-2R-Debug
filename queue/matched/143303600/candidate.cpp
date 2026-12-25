// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143321300(void*);   // 0x0000000143321300
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014334D610(void*, void*);   // 0x000000014334D610
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143303600
void* sub_0000000143303600(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014334D610(pArg1, pArg2);
    void* pLocal2 = sub_0000000140335550((void*)168, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 168);
    return sub_0000000143321300(pLocal2);
}
