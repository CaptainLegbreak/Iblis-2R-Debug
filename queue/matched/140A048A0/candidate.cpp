// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140A05000(void*);   // 0x0000000140A05000
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A048A0
void* sub_0000000140A048A0(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)176, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 176);
    return sub_0000000140A05000(pLocal1);
}
