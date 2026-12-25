// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14331E650;
struct Object_14331E650
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x14F];
    int n158;                           // 0x158
    char _unk0x15C[0xE4];
    void* p240;                         // 0x240
};


// 0x000000014331E650
void* sub_000000014331E650(Object_14331E650* pArg1, unsigned char nArg2)
{
    pArg1->n00 = nArg2;
    __stosb((unsigned char*)(&pArg1->n08), 0, 336);
    pArg1->n158 = 0;
    pArg1->p240 = 0;
    return pArg1;
}
