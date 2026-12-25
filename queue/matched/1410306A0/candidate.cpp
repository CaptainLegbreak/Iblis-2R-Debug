// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1410306A0;
struct Object_1410306A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_00000001410346C0(void*);   // 0x00000001410346C0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410306A0
void* sub_00000001410306A0(Object_1410306A0* pArg1)
{
    pArg1->n00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 168);
    sub_00000001410346C0(&pArg1->n08);
    return pArg1;
}
