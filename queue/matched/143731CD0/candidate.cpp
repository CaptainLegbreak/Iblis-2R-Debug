// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143731CD0;
struct Object_143731CD0_1;
struct Object_143731CD0_2;
struct Object_143731CD0
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
    char _unk0x13[0x5];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
};
struct Object_143731CD0_1
{
    long long _unk0x00[5];
};
struct Object_143731CD0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
};

unsigned short sub_000000014372DF50(void*);   // 0x000000014372DF50
unsigned short sub_0000000143732190(void*);   // 0x0000000143732190
bool sub_00000001437321D0(void*);   // 0x00000001437321D0
bool sub_0000000143732210(void*);   // 0x0000000143732210

// one object in the frame
struct Group_143731CD0_2
{
    unsigned short nLocal2;
    unsigned short nLocal3;
};

// 0x0000000143731CD0
void sub_0000000143731CD0(Object_143731CD0_2* pArg1)
{
    Object_143731CD0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n18), 0, 16);
    __stosb((unsigned char*)(&tLocal1), 0, 18);
    __stosb((unsigned char*)(&tLocal1.n12), 0, 2);
    *(Object_143731CD0_1*)pArg1 = *(Object_143731CD0_1*)(&tLocal1);
    pArg1->n00 = (unsigned char)sub_0000000143732210(pArg1);
    pArg1->n01 = (unsigned char)sub_00000001437321D0(pArg1);
    Group_143731CD0_2 tGroup2;
    tGroup2.nLocal2 = sub_0000000143732190(pArg1);
    pArg1->n02 = sub_000000014372DF50(&tGroup2.nLocal2);
    tGroup2.nLocal3 = 40;
    pArg1->n06 = sub_000000014372DF50(&tGroup2.nLocal3);
}
