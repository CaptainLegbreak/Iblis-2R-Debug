// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1432E00D0;
struct Object_1432E00D0_1;
struct Object_1432E00D0_2;
struct Object_1432E00D0
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
};
struct Object_1432E00D0_1
{
    long long _unk0x00[2];
};
struct Object_1432E00D0_2
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};


// 0x00000001432E00D0
void sub_00000001432E00D0(Object_1432E00D0_2* pArg1)
{
    Object_1432E00D0 tLocal1;
    tLocal1.n00 = 0;
    __stosb((unsigned char*)((char*)&tLocal1 + 4), 0, 8);
    tLocal1.n0C = 0;
    tLocal1.n0D = 0;
    *(Object_1432E00D0_1*)(&pArg1->n14) = *(Object_1432E00D0_1*)(&tLocal1);
}
