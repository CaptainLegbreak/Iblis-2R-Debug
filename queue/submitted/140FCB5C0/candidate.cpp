// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140FCB5C0;
struct Object_140FCB5C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

// 0x0000000140FCB5C0
void* sub_0000000140FCB5C0(Object_140FCB5C0* pArg1)
{
    pArg1->n00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 8);
    return pArg1;
}
