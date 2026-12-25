// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* sub_0000000142C99D60(void*);   // 0x0000000142C99D60

// 0x000000014311CE40
void* sub_000000014311CE40(void* pArg1, void* pArg2)
{
    __stosb((unsigned char*)pArg2, 0, 16);
    sub_0000000142C99D60(pArg2);
    return pArg2;
}
