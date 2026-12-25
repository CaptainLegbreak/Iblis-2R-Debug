// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140AF45C0;
struct Object_140AF45C0_1;
struct Object_140AF45C0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
};
struct Object_140AF45C0_1
{
    int _unk0x00[3];
};


// 0x0000000140AF45C0
void* sub_0000000140AF45C0(void* pArg1, void* pArg2)
{
    Object_140AF45C0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 8);
    tLocal1.n08 = 0;
    tLocal1.n08 = 1;
    tLocal1.p00 = pArg2;
    *(Object_140AF45C0_1*)pArg1 = *(Object_140AF45C0_1*)(&tLocal1);
    return pArg1;
}
