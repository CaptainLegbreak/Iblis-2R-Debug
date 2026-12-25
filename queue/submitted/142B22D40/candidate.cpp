// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142B22D40;
struct Object_142B22D40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142B3D590(void*);   // 0x0000000142B3D590

// 0x0000000142B22D40
void* sub_0000000142B22D40(Object_142B22D40* pArg1)
{
    pArg1->n00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 56);
    sub_0000000142B3D590(&pArg1->n08);
    return pArg1;
}
