// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140FB8920;
struct Object_140FB8920
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    float fB0;                              // 0xB0
    float fB4;                              // 0xB4
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041BE00(void*);   // 0x000000014041BE00

// 0x0000000140FB8920
void* sub_0000000140FB8920(Object_140FB8920* pArg1)
{
    InlineString16(&pArg1->n00);
    __stosb((unsigned char*)(&pArg1->n28), 0, 8);
    InlineString16(&pArg1->n30);
    __stosb((unsigned char*)(&pArg1->n58), 0, 16);
    sub_000000014041BE00(&pArg1->n58);
    InlineString16(&pArg1->n68);
    __stosb((unsigned char*)(&pArg1->n90), 0, 8);
    __stosb((unsigned char*)(&pArg1->n98), 0, 8);
    __stosb((unsigned char*)(&pArg1->nA0), 0, 16);
    sub_000000014041BE00(&pArg1->nA0);
    pArg1->fB0 = -1.0f;
    pArg1->fB4 = -1.0f;
    return pArg1;
}
