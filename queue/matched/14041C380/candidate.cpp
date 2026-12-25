// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14041C380;
struct Object_14041C380
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};

void* Array_14107D940(void*);   // 0x0000000140335450
void* sub_000000014041C350(void*);   // 0x000000014041C350

// 0x000000014041C380
void* sub_000000014041C380(Object_14041C380* pArg1)
{
    Array_14107D940(&pArg1->n00);
    Array_14107D940(&pArg1->n18);
    sub_000000014041C350(&pArg1->n30);
    pArg1->n48 = -1;
    pArg1->n4C = -1;
    __stosb((unsigned char*)(&pArg1->n50), 0, 8);
    return pArg1;
}
