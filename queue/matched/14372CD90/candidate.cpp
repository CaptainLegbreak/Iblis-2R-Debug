// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14372CD90;
struct Object_14372CD90_1;
struct Object_14372CD90_2;
struct Object_14372CD90
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xC7];
};
struct Object_14372CD90_1
{
    long long _unk0x00[29];
};
struct Object_14372CD90_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DCE0(void*);   // 0x000000014372DCE0
bool sub_000000014372DDC0(void*);   // 0x000000014372DDC0
bool sub_000000014372DEA0(void*);   // 0x000000014372DEA0
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50

// 0x000000014372CD90
void sub_000000014372CD90(Object_14372CD90_2* pArg1)
{
    Object_14372CD90 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 40);
    __stosb((unsigned char*)(&tLocal1.n38), 0, 192);
    *(Object_14372CD90_1*)pArg1 = *(Object_14372CD90_1*)(&tLocal1.n10);
    pArg1->n00 = (unsigned char)sub_000000014372DEA0(pArg1);
    pArg1->n01 = (unsigned char)sub_000000014372DDC0(pArg1);
    tLocal1.n00 = sub_000000014372DCE0(pArg1);
    pArg1->n02 = sub_000000014372DF50(&tLocal1);
    tLocal1.n02 = 232;
    pArg1->n06 = sub_000000014372DF50(&tLocal1.n02);
}
