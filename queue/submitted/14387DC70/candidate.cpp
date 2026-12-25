// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14387DC70;
struct Object_14387DC70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void* sub_00000001408859B0(void*, void*);   // 0x00000001408859B0
void* sub_0000000141A8E870(void*);   // 0x0000000141A8E870
void* sub_0000000141A8EEC0(void*);   // 0x0000000141A8EEC0

// 0x000000014387DC70
void* sub_000000014387DC70(Object_14387DC70* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    sub_00000001408859B0(&pArg1->n00, sub_0000000141A8E870(sub_0000000141A8EEC0(pArg2)));
    __stosb((unsigned char*)(&pArg1->n28), 0, 12);
    return pArg1;
}
