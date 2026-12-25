// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14332EAE0;
struct Object_14332EAE0_1;
struct Object_14332EAE0_2;
struct Object_14332EAE0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
};
struct Object_14332EAE0_1
{
    long long _unk0x00[2];
};
struct Object_14332EAE0_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};

void sub_0000000143309670(void*, int);   // 0x0000000143309670

// 0x000000014332EAE0
void sub_000000014332EAE0(Object_14332EAE0_2* pArg1)
{
    sub_0000000143309670((char*)pArg1 - 32, 13);
    Object_14332EAE0 tLocal1;
    tLocal1.n00 = 0;
    __stosb((unsigned char*)(&tLocal1.n04), 0, 8);
    tLocal1.n0C = 0;
    tLocal1.n0D = 0;
    *(Object_14332EAE0_1*)(&pArg1->nA8) = *(Object_14332EAE0_1*)(&tLocal1);
}
