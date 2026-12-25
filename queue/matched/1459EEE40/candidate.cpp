// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1459EEE40;
struct Object_1459EEE40
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
int sub_00000001459F48C0(void*, int);   // 0x00000001459F48C0

// 0x00000001459EEE40
void* sub_00000001459EEE40(Object_1459EEE40* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n00);
    __stosb((unsigned char*)pLocal1, 0, 24);
    sub_00000001459F48C0(sub_00000001459F00C0(pArg1), nArg2);
    return pArg1;
}
