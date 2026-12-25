// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143320310;
struct Object_143320310
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000143321520(void*);   // 0x0000000143321520

// 0x0000000143320310
void* sub_0000000143320310(Object_143320310* pArg1, unsigned char nArg2, void** pArg3)
{
    pArg1->p00 = *pArg3;
    __stosb((unsigned char*)(&pArg1->n08), 0, 48);
    sub_0000000143321520(&pArg1->n08);
    return pArg1;
}
