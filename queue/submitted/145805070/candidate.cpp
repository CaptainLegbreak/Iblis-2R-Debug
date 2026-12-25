// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_145805070;
struct Object_145805070
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_00000001458050C0(void*);   // 0x00000001458050C0

// 0x0000000145805070
void* sub_0000000145805070(Object_145805070* pArg1)
{
    sub_00000001458050C0(pArg1);
    __stosb((unsigned char*)(&pArg1->n28), 0, 8);
    return pArg1;
}
