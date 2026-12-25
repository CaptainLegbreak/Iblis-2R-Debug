// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142D4CC00;
struct Object_142D4CC00
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000142D4FFE0(void*);   // 0x0000000142D4FFE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D4CC00
void* sub_0000000142D4CC00(Object_142D4CC00* pArg1)
{
    pArg1->p00 = nullptr;
    __stosb((unsigned char*)(&pArg1->n08), 0, 8);
    sub_0000000142D4FFE0(&pArg1->n08);
    return pArg1;
}
