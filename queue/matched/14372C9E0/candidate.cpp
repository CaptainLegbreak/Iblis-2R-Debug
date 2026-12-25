// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14372C9E0;
struct Object_14372C9E0_1;
struct Object_14372C9E0_2;
struct Object_14372C9E0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
};
struct Object_14372C9E0_1
{
    long long _unk0x00[10];
};
struct Object_14372C9E0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DCB0(void*);   // 0x000000014372DCB0
bool sub_000000014372DD90(void*);   // 0x000000014372DD90
bool sub_000000014372DE70(void*);   // 0x000000014372DE70
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50

// 0x000000014372C9E0
void sub_000000014372C9E0(Object_14372C9E0_2* pArg1)
{
    Object_14372C9E0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 16);
    __stosb((unsigned char*)(&tLocal1.n20), 0, 64);
    *(Object_14372C9E0_1*)pArg1 = *(Object_14372C9E0_1*)(&tLocal1.n10);
    pArg1->n00 = (unsigned char)sub_000000014372DE70(pArg1);
    pArg1->n01 = (unsigned char)sub_000000014372DD90(pArg1);
    tLocal1.n00 = sub_000000014372DCB0(pArg1);
    pArg1->n02 = sub_000000014372DF50(&tLocal1);
    tLocal1.n02 = 80;
    pArg1->n06 = sub_000000014372DF50(&tLocal1.n02);
}
