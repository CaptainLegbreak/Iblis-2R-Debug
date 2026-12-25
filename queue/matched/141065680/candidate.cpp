// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140A04590;
struct Object_141065680;
struct Object_141065680
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x8F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xE3];
    unsigned char n1AC;                     // 0x1AC
    char _unk0x1AD[0x3];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x2F];
    int n1E0;                               // 0x1E0
    unsigned char n1E4;                     // 0x1E4
};

void* sub_0000000140A04590(Object_140A04590*);   // 0x0000000140A04590
void* sub_0000000141063080(void*);   // 0x0000000141063080
void* sub_0000000141063100(void*);   // 0x0000000141063100

// 0x0000000141065680
void* sub_0000000141065680(Object_141065680* pArg1)
{
    sub_0000000141063080(&pArg1->n00);
    sub_0000000141063100(&pArg1->n10);
    __stosb((unsigned char*)(&pArg1->n20), 0, 144);
    sub_0000000140A04590((Object_140A04590*)(&pArg1->nB0));
    __stosb((unsigned char*)(&pArg1->nC8), 0, 228);
    __stosb((unsigned char*)(&pArg1->n1B0), 0, 48);
    pArg1->n1AC = 0;
    pArg1->n1E0 = 0;
    pArg1->n1E4 = 0;
    return pArg1;
}
