// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142B6DBF0;
struct Object_142B6DBF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142B6E2B0(void*);   // 0x0000000142B6E2B0

// 0x0000000142B6DBF0
void* sub_0000000142B6DBF0(Object_142B6DBF0* pArg1, unsigned char nArg2, int* pArg3)
{
    pArg1->n00 = *pArg3;
    __stosb((unsigned char*)(&pArg1->n08), 0, 32);
    sub_0000000142B6E2B0(&pArg1->n08);
    return pArg1;
}
