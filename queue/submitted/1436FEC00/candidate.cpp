// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

void* sub_00000001436FB970(void*);   // 0x00000001436FB970

// 0x00000001436FEC00
void* sub_00000001436FEC00(void* pArg1)
{
    __stosb((unsigned char*)pArg1, 0, 8);
    sub_00000001436FB970(pArg1);
    return pArg1;
}
