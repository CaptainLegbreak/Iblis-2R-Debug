// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140355C80;
struct Object_140355C80
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

// 0x0000000140355C80
void* sub_0000000140355C80(Object_140355C80* pArg1)
{
    pArg1->p00 = nullptr;
    __stosb((unsigned char*)(&pArg1->n08), 0, 128);
    return pArg1;
}
