// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142D16200;
struct Object_142D16200
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000140867AC0(void*);   // 0x0000000140867AC0
void* sub_0000000142D37AE0(void*);   // 0x0000000142D37AE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D16200
void* sub_0000000142D16200(Object_142D16200* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    Object_142D16200* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, sub_0000000140867AC0(pArg3));
    __stosb((unsigned char*)(&pArg1->nB8), 0, 66328);
    sub_0000000142D37AE0(&pArg1->nB8);
    return pArg1;
}
