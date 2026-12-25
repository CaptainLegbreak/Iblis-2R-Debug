// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14372EA60;
struct Object_14372EA60
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_000000014372EB20(void*);   // 0x000000014372EB20

// 0x000000014372EA60
void* sub_000000014372EA60(Object_14372EA60* pArg1, unsigned char nArg2, int* pArg3)
{
    pArg1->n00 = *pArg3;
    __stosb((unsigned char*)(&pArg1->n08), 0, 16);
    sub_000000014372EB20(&pArg1->n08);
    return pArg1;
}
