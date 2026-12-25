// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14152B5A0;
struct Object_14152B5A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x11F];
    unsigned char n170;                 // 0x170
    char _unk0x171[0xF];
    unsigned char n180;                 // 0x180
    unsigned char n181;                 // 0x181
};

void sub_0000000141109EC0(void*);   // 0x0000000141109EC0
void sub_0000000141528D50(void*);   // 0x0000000141528D50

// 0x000000014152B5A0
void* sub_000000014152B5A0(Object_14152B5A0* pArg1)
{
    sub_0000000141109EC0(&pArg1->n00);
    sub_0000000141528D50(&pArg1->n50);
    __stosb((unsigned char*)(&pArg1->n170), 0, 16);
    pArg1->n180 = 1;
    pArg1->n181 = 1;
    return pArg1;
}
