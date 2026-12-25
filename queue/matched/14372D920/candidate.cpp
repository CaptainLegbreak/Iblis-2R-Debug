// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14372D920;
struct Object_14372D920_1;
struct Object_14372D920_2;
struct Object_14372D920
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
    char _unk0x31[0xBF];
};
struct Object_14372D920_1
{
    long long _unk0x00[28];
};
struct Object_14372D920_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DD70(void*);   // 0x000000014372DD70
bool sub_000000014372DE50(void*);   // 0x000000014372DE50
bool sub_000000014372DF30(void*);   // 0x000000014372DF30
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50

// 0x000000014372D920
void sub_000000014372D920(Object_14372D920_2* pArg1)
{
    Object_14372D920 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 18);
    __stosb((unsigned char*)(&tLocal1.n22), 0, 2);
    __stosb((unsigned char*)(&tLocal1.n28), 0, 8);
    __stosb((unsigned char*)(&tLocal1.n30), 0, 192);
    *(Object_14372D920_1*)pArg1 = *(Object_14372D920_1*)(&tLocal1.n10);
    pArg1->n00 = (unsigned char)sub_000000014372DF30(pArg1);
    pArg1->n01 = (unsigned char)sub_000000014372DE50(pArg1);
    tLocal1.n00 = sub_000000014372DD70(pArg1);
    pArg1->n02 = sub_000000014372DF50(&tLocal1);
    tLocal1.n02 = 224;
    pArg1->n06 = sub_000000014372DF50(&tLocal1.n02);
}
