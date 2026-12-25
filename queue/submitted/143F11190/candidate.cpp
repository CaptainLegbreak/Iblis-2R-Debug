// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143F11190;
struct Object_143F11190
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x3F];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                  // 0x80
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041BE00(void*);   // 0x000000014041BE00

// 0x0000000143F11190
void* sub_0000000143F11190(Object_143F11190* pArg1)
{
    InlineString16(&pArg1->n00);
    __stosb((unsigned char*)(&pArg1->n28), 0, 16);
    sub_000000014041BE00(&pArg1->n28);
    pArg1->n38 = 0;
    __stosb((unsigned char*)(&pArg1->n3C), 0, 64);
    pArg1->n7C = 1;
    InlineString16(&pArg1->n80);
    return pArg1;
}
