// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* sub_0000000141092AA0(void*);   // 0x0000000141092AA0

// 0x000000014109B4C0
void* sub_000000014109B4C0(void* pArg1, void* pArg2)
{
    __stosb((unsigned char*)pArg2, 0, 8);
    sub_0000000141092AA0(pArg2);
    return pArg2;
}
