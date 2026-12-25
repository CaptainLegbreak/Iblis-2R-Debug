// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1432CAD10;
struct Object_1432CAD10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1B7];
    unsigned char n1C8;                 // 0x1C8
};

void sub_00000001432CAB00(void*);   // 0x00000001432CAB00

// 0x00000001432CAD10
void* sub_00000001432CAD10(Object_1432CAD10* pArg1)
{
    __stosb((unsigned char*)(&pArg1->n10), 0, 440);
    sub_00000001432CAB00(&pArg1->n1C8);
    return pArg1;
}
