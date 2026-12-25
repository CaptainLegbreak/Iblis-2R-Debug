// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1459EEDC0;
struct Object_1459EEDC0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
void* sub_00000001459F00F0(void*);   // 0x00000001459F00F0
int sub_00000001459F4A70(void*, void*);   // 0x00000001459F4A70

// 0x00000001459EEDC0
void* sub_00000001459EEDC0(Object_1459EEDC0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n00);
    __stosb((unsigned char*)pLocal1, 0, 24);
    void* pLocal2 = sub_00000001459F00F0(pArg2);
    void* pLocal3 = sub_00000001459F00C0(pArg1);
    sub_00000001459F4A70(pLocal3, pLocal2);
    return pArg1;
}
