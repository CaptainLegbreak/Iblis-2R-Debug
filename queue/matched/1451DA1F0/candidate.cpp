// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1451DA1F0;
struct Object_1451DA1F0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001451DA320(void*);   // 0x00000001451DA320

// 0x00000001451DA1F0
void* sub_00000001451DA1F0(Object_1451DA1F0* pArg1, unsigned char nArg2, void** pArg3)
{
    pArg1->p00 = *pArg3;
    __stosb((unsigned char*)(&pArg1->n08), 0, 64);
    sub_00000001451DA320(&pArg1->n08);
    return pArg1;
}
