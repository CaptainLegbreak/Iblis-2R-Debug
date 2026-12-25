// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140C50830;
struct Object_140C50830
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    int n60;                            // 0x60
};


// 0x0000000140C50830
void* sub_0000000140C50830(Object_140C50830* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned short nArg5)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->n18 = nArg5;
    __stosb((unsigned char*)(&pArg1->n20), 0, 64);
    pArg1->n60 = 0;
    return pArg1;
}
