// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1437315C0;
struct Object_1437315C0_1;
struct Object_1437315C0_2;
struct Object_1437315C0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x13];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xFF];
    unsigned char n124;                 // 0x124
    char _unk0x125[0x7];
    unsigned char n12C;                 // 0x12C
    char _unk0x12D[0x3];
};
struct Object_1437315C0_1
{
    long long _unk0x00[36];
};
struct Object_1437315C0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
unsigned short sub_0000000143731720(void*);   // 0x0000000143731720
bool sub_0000000143731730(void*);   // 0x0000000143731730
bool sub_0000000143731740(void*);   // 0x0000000143731740

// 0x00000001437315C0
void sub_00000001437315C0(Object_1437315C0_2* pArg1)
{
    Object_1437315C0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 20);
    __stosb((unsigned char*)(&tLocal1.n24), 0, 256);
    __stosb((unsigned char*)(&tLocal1.n124), 0, 8);
    __stosb((unsigned char*)(&tLocal1.n12C), 0, 2);
    *(Object_1437315C0_1*)pArg1 = *(Object_1437315C0_1*)(&tLocal1.n10);
    pArg1->n00 = (unsigned char)sub_0000000143731740(pArg1);
    pArg1->n01 = (unsigned char)sub_0000000143731730(pArg1);
    tLocal1.n00 = sub_0000000143731720(pArg1);
    pArg1->n02 = sub_000000014372DF50(&tLocal1);
    tLocal1.n02 = 288;
    pArg1->n06 = sub_000000014372DF50(&tLocal1.n02);
}
