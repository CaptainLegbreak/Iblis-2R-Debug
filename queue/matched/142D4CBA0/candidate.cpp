// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142D4CBA0;
struct Object_142D4CBA0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* Item_140BFC7A0_Ctor(void*);   // 0x0000000142D4FE70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D4CBA0
void* sub_0000000142D4CBA0(Object_142D4CBA0* pArg1)
{
    pArg1->p00 = nullptr;
    __stosb((unsigned char*)(&pArg1->n08), 0, 104);
    Item_140BFC7A0_Ctor(&pArg1->n08);
    return pArg1;
}
