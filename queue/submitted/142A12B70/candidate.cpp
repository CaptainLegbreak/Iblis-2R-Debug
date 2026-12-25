// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void* sub_0000000142A12DE0(void*);   // 0x0000000142A12DE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A12B70
void* sub_0000000142A12B70(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)32, sub_000000014299C2E0(pArg1 > (void*)32 ? pArg1 : (void*)32));
    __stosb((unsigned char*)pLocal1, 0, 32);
    return sub_0000000142A12DE0(pLocal1);
}
