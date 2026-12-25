// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140677CB0;
struct Object_140677CB0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1F9E];
    unsigned char n1FA0;                // 0x1FA0
    char _unk0x1FA1[0x27];
    unsigned char n1FC8;                // 0x1FC8
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000140677CB0
void* sub_0000000140677CB0(Object_140677CB0* pArg1)
{
    pArg1->n00 = *(unsigned char*)gszEmptyAssertText;
    __stosb((unsigned char*)(&pArg1->n01), 0, 8095);
    InlineString16(&pArg1->n1FA0);
    __stosb((unsigned char*)(&pArg1->n1FC8), 0, 56);
    return pArg1;
}
