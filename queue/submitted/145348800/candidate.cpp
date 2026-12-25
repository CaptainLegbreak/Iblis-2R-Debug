// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145348800;
struct Object_145348800
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x0000000145348800
void sub_0000000145348800(Object_145348800* pArg1, void* pArg2)
{
    unsigned char nLocal1 = pArg1->n18;
    sub_000000014533D970(pArg2, (void*)1);
    memcpy(pArg1, pArg2, 56);
    pArg1->n18 = nLocal1;
}
