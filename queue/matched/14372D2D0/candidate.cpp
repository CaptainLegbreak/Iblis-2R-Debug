// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14372D2D0;
struct Object_14372D2D0_1;
struct Object_14372D2D0_2;
struct Object_14372D2D0
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
    char _unk0x13[0x5];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
};
struct Object_14372D2D0_1
{
    long long _unk0x00[4];
};
struct Object_14372D2D0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DD20(void*);   // 0x000000014372DD20
bool sub_000000014372DE00(void*);   // 0x000000014372DE00
bool sub_000000014372DEE0(void*);   // 0x000000014372DEE0
unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50

// one object in the frame
struct Group_14372D2D0_2
{
    unsigned short nLocal2;
    unsigned short nLocal3;
};

// 0x000000014372D2D0
void sub_000000014372D2D0(Object_14372D2D0_2* pArg1)
{
    Object_14372D2D0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n18), 0, 8);
    __stosb((unsigned char*)(&tLocal1), 0, 18);
    __stosb((unsigned char*)(&tLocal1.n12), 0, 6);
    *(Object_14372D2D0_1*)pArg1 = *(Object_14372D2D0_1*)(&tLocal1);
    pArg1->n00 = (unsigned char)sub_000000014372DEE0(pArg1);
    pArg1->n01 = (unsigned char)sub_000000014372DE00(pArg1);
    Group_14372D2D0_2 tGroup2;
    tGroup2.nLocal2 = sub_000000014372DD20(pArg1);
    pArg1->n02 = sub_000000014372DF50(&tGroup2.nLocal2);
    tGroup2.nLocal3 = 32;
    pArg1->n06 = sub_000000014372DF50(&tGroup2.nLocal3);
}
