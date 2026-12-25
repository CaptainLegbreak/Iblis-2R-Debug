// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140AF4780;
struct Object_140AF4780_1;
struct Object_140AF4780_2;
struct Object_140AF4780
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned short n0E;                 // 0x0E
};
struct Object_140AF4780_1
{
    int _unk0x00[3];
};
struct Object_140AF4780_2
{
    void* _unk0x00[2];
};


// 0x0000000140AF4780
void* sub_0000000140AF4780(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_140AF4780 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 8);
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    tLocal1.n0D = 0;
    tLocal1.n0E = 0;
    *(Object_140AF4780_1*)(&tLocal1) = *(Object_140AF4780_1*)pArg2;
    tLocal1.n0C = nArg3;
    tLocal1.n0D = nArg4;
    *(Object_140AF4780_2*)pArg1 = *(Object_140AF4780_2*)(&tLocal1);
    return pArg1;
}
