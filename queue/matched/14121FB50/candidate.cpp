// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001412C1AC0(void*);   // 0x00000001412C1AC0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014121FB50
void* sub_000000014121FB50(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)208, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 208);
    return sub_00000001412C1AC0(pLocal1);
}
