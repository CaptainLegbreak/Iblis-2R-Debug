// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14372CC40;
struct Object_14372CC40_1;
struct Object_14372CC40_2;
struct Object_14372CC40
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x11];
    unsigned char n22;                  // 0x22
    char _unk0x23[0x5];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xBF];
};
struct Object_14372CC40_1
{
    long long _unk0x00[30];
};
struct Object_14372CC40_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DCD0(void*);   // 0x000000014372DCD0
bool sub_000000014372DDB0(void*);   // 0x000000014372DDB0
bool sub_000000014372DE90(void*);   // 0x000000014372DE90
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50

// 0x000000014372CC40
void sub_000000014372CC40(Object_14372CC40_2* pArg1)
{
    Object_14372CC40 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 18);
    __stosb((unsigned char*)(&tLocal1.n22), 0, 2);
    __stosb((unsigned char*)(&tLocal1.n28), 0, 24);
    __stosb((unsigned char*)(&tLocal1.n40), 0, 192);
    *(Object_14372CC40_1*)pArg1 = *(Object_14372CC40_1*)(&tLocal1.n10);
    pArg1->n00 = (unsigned char)sub_000000014372DE90(pArg1);
    pArg1->n01 = (unsigned char)sub_000000014372DDB0(pArg1);
    tLocal1.n00 = sub_000000014372DCD0(pArg1);
    pArg1->n02 = sub_000000014372DF50(&tLocal1);
    tLocal1.n02 = 240;
    pArg1->n06 = sub_000000014372DF50(&tLocal1.n02);
}
