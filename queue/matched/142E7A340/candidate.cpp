// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142E7A340;
struct Object_142E7A340
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142E7F2D0(void*);   // 0x0000000142E7F2D0

// 0x0000000142E7A340
void* sub_0000000142E7A340(Object_142E7A340* pArg1)
{
    pArg1->n00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 16);
    sub_0000000142E7F2D0(&pArg1->n08);
    return pArg1;
}
