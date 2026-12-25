// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1451B1080;
struct Object_1451B1080
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0

// 0x00000001451B1080
void* sub_00000001451B1080(Object_1451B1080* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = *(void**)sub_0000000140600BA0(pArg3);
    __stosb((unsigned char*)(&pArg1->n08), 0, 12);
    return pArg1;
}
