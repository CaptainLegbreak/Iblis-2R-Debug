// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14318BEE0;
struct Object_14318BEE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
};

void* sub_0000000143190E50(void*);   // 0x0000000143190E50
void* sub_0000000143190E90(void*);   // 0x0000000143190E90
void* sub_0000000143191380(void*);   // 0x0000000143191380

// 0x000000014318BEE0
void* sub_000000014318BEE0(Object_14318BEE0* pArg1, int nArg2)
{
    pArg1->n00 = nArg2;
    __stosb((unsigned char*)(&pArg1->n08), 0, 16);
    sub_0000000143191380(&pArg1->n08);
    sub_0000000143190E50(&pArg1->n18);
    sub_0000000143190E50(&pArg1->n30);
    sub_0000000143190E90(&pArg1->n48);
    sub_0000000143190E90(&pArg1->n60);
    return pArg1;
}
