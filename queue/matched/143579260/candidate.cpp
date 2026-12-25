// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143579260;
struct Object_143579260
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
};

extern void* g_000000014821B708;   // 0x000000014821B708

// 0x0000000143579260
void* sub_0000000143579260(Object_143579260* pArg1)
{
    pArg1->p00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 8);
    __stosb((unsigned char*)(&pArg1->n10), 0, 8);
    pArg1->p18 = g_000000014821B708;
    return pArg1;
}
