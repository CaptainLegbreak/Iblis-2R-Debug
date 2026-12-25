// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142E7A3A0;
struct Object_142E7A3A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000142E7F310(void*);   // 0x0000000142E7F310
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E7A3A0
void* sub_0000000142E7A3A0(Object_142E7A3A0* pArg1)
{
    pArg1->p00 = nullptr;
    __stosb((unsigned char*)(&pArg1->n08), 0, 24);
    sub_0000000142E7F310(&pArg1->n08);
    return pArg1;
}
