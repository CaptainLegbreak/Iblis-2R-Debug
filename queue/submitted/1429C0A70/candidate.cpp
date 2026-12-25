// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429C0A70;
struct Object_1429C0A70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void* sub_000000014298AD80(void*);   // 0x000000014298AD80
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014298ADC0(void*);   // 0x000000014298ADC0

// 0x00000001429C0A70
void* sub_00000001429C0A70(Object_1429C0A70* pArg1)
{
    sub_000000014298ADC0(&pArg1->n10);
    sub_000000014298AD80(&pArg1->n20);
    sub_000000014298AD80(&pArg1->n30);
    memset(pArg1, 0, 0xE90);
    return pArg1;
}
