// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14524BF80;
struct Object_14524BF80
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014524CC40(void*);   // 0x000000014524CC40

// 0x000000014524BF80
void* sub_000000014524BF80(Object_14524BF80* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_14524BF80* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->n28), 0, 16);
    sub_000000014524CC40(&pArg1->n28);
    return pArg1;
}
