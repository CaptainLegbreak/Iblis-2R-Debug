// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_145316AE0;
struct Object_145316AE0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
void* sub_0000000145245460(void*);   // 0x0000000145245460

// 0x0000000145316AE0
void* sub_0000000145316AE0(Object_145316AE0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    Object_145316AE0* pLocal1 = pArg1;
    sub_0000000145167DB0(pLocal1, sub_0000000145245460(pArg3));
    __stosb((unsigned char*)(&pArg1->n38), 0, 56);
    sub_0000000145167E40(&pArg1->n38);
    return pArg1;
}
