// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142D373F0;
struct Object_142D373F0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_0000000142D37AE0(void*);   // 0x0000000142D37AE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D373F0
void* sub_0000000142D373F0(Object_142D373F0* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_142D373F0* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->nB8), 0, 66328);
    sub_0000000142D37AE0(&pArg1->nB8);
    return pArg1;
}
