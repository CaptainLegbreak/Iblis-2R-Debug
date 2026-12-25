// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14372CEC0;
struct Object_14372CEC0_1;
struct Object_14372CEC0_2;
struct Object_14372CEC0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x11];
    unsigned char n22;                  // 0x22
    char _unk0x23[0x5];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
};
struct Object_14372CEC0_1
{
    long long _unk0x00[22];
};
struct Object_14372CEC0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DCF0(void*);   // 0x000000014372DCF0
bool sub_000000014372DDD0(void*);   // 0x000000014372DDD0
bool sub_000000014372DEB0(void*);   // 0x000000014372DEB0
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50

// 0x000000014372CEC0
void sub_000000014372CEC0(Object_14372CEC0_2* pArg1)
{
    Object_14372CEC0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.nB0), 0, 16);
    __stosb((unsigned char*)(&tLocal1.n10), 0, 18);
    __stosb((unsigned char*)(&tLocal1.n22), 0, 2);
    __stosb((unsigned char*)(&tLocal1.n28), 0, 8);
    __stosb((unsigned char*)(&tLocal1.n30), 0, 64);
    __stosb((unsigned char*)(&tLocal1.n70), 0, 64);
    *(Object_14372CEC0_1*)pArg1 = *(Object_14372CEC0_1*)(&tLocal1.n10);
    pArg1->n00 = (unsigned char)sub_000000014372DEB0(pArg1);
    pArg1->n01 = (unsigned char)sub_000000014372DDD0(pArg1);
    tLocal1.n00 = sub_000000014372DCF0(pArg1);
    pArg1->n02 = sub_000000014372DF50(&tLocal1);
    tLocal1.n02 = 176;
    pArg1->n06 = sub_000000014372DF50(&tLocal1.n02);
}
