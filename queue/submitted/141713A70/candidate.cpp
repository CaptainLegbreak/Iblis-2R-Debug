// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_141713A70;
struct Object_141713A70_1;
struct Object_141713A70_1
{
    void* _unk0x00[5];
};
struct Object_141713A70
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000141092A10(void*);   // 0x0000000141092A10
void* sub_0000000141094720(void*, void*);   // 0x0000000141094720
void* sub_0000000141790B30(void*, void*);   // 0x0000000141790B30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141713A70
void* sub_0000000141713A70(Object_141713A70* pArg1, void* pArg2)
{
    __stosb((unsigned char*)pArg1, 0, 40);
    sub_0000000141092A10(pArg1);
    Object_141713A70_1 tLocal1;
    Object_141713A70_1* pLocal2 = &tLocal1;
    sub_0000000141094720(&pArg1->n00, sub_0000000141790B30(pLocal2, pArg2));
    return pArg1;
}
