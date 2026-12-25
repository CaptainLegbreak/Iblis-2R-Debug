// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_142E7F260;
struct Object_142E7F260
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C

// 0x0000000142E7F260
void* sub_0000000142E7F260(Object_142E7F260* pArg1)
{
    pArg1->p00 = gszEmptyAssertText;
    pArg1->p08 = gszEmptyAssertText;
    pArg1->p10 = nullptr;
    __stosb((unsigned char*)(&pArg1->n18), 0, 24);
    return pArg1;
}
