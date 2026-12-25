// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1417D3660;
struct Object_1417D3660_1;
struct Object_1417D3660
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1417D3660_1
{
    unsigned char n00;                  // 0x00
};


// 0x00000001417D3660
void* sub_00000001417D3660(Object_1417D3660* pArg1, unsigned char nArg2, Object_1417D3660_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n10), 0, 64);
    return pArg1;
}
