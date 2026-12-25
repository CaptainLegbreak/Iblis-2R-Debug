// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1410E7850;
struct Object_1410E7850
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                      // 0xC0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014109C7F0(void*);   // 0x000000014109C7F0
void* sub_0000000141109070(void*);   // 0x0000000141109070
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001411102F0(void*);   // 0x00000001411102F0

// 0x00000001410E7850
void* sub_00000001410E7850(Object_1410E7850* pArg1)
{
    sub_000000014109C7F0(pArg1);
    void* pLocal1 = sub_0000000140335550((void*)192, &pArg1->n00);
    __stosb((unsigned char*)pLocal1, 0, 192);
    sub_0000000141109070(pLocal1);
    pArg1->nC0 = 1;
    return sub_00000001411102F0(pArg1);
}
