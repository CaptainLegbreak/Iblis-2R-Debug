// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14372D7F0;
struct Object_14372D7F0_1;
struct Object_14372D7F0_2;
struct Object_14372D7F0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xC7];
};
struct Object_14372D7F0_1
{
    long long _unk0x00[27];
};
struct Object_14372D7F0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DD60(void*);   // 0x000000014372DD60
bool sub_000000014372DE40(void*);   // 0x000000014372DE40
bool sub_000000014372DF20(void*);   // 0x000000014372DF20
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50

// 0x000000014372D7F0
void sub_000000014372D7F0(Object_14372D7F0_2* pArg1)
{
    Object_14372D7F0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 24);
    __stosb((unsigned char*)(&tLocal1.n28), 0, 192);
    *(Object_14372D7F0_1*)pArg1 = *(Object_14372D7F0_1*)(&tLocal1.n10);
    pArg1->n00 = (unsigned char)sub_000000014372DF20(pArg1);
    pArg1->n01 = (unsigned char)sub_000000014372DE40(pArg1);
    tLocal1.n00 = sub_000000014372DD60(pArg1);
    pArg1->n02 = sub_000000014372DF50(&tLocal1);
    tLocal1.n02 = 216;
    pArg1->n06 = sub_000000014372DF50(&tLocal1.n02);
}
