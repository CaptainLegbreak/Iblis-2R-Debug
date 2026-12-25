// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14332EB90;
struct Object_14332EB90_1;
struct Object_14332EB90_2;
struct Object_14332EB90
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
};
struct Object_14332EB90_1
{
    long long _unk0x00[2];
};
struct Object_14332EB90_2
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};

void sub_0000000143309710(void*, int);   // 0x0000000143309710

// 0x000000014332EB90
void sub_000000014332EB90(Object_14332EB90_2* pArg1)
{
    sub_0000000143309710(pArg1, 13);
    Object_14332EB90 tLocal1;
    tLocal1.n00 = 0;
    __stosb((unsigned char*)(&tLocal1.n04), 0, 8);
    tLocal1.n0C = 0;
    tLocal1.n0D = 0;
    *(Object_14332EB90_1*)(&pArg1->nC8) = *(Object_14332EB90_1*)(&tLocal1);
}
