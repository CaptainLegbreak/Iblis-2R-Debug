// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415B00B0;
struct Object_141694780;
struct Object_141694780
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xBF];
    int n148;                           // 0x148
    unsigned char n14C;                 // 0x14C
    char _unk0x14D[0xBF];
    int n20C;                           // 0x20C
};

extern char g_0000000145FBCBC8[];   // 0x0000000145FBCBC8
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x0000000141694780
void* Object_141694A80(Object_141694780* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FBCBC8;
    __stosb((unsigned char*)(&pArg1->n88), 0, 192);
    pArg1->n148 = 0;
    __stosb((unsigned char*)(&pArg1->n14C), 0, 192);
    pArg1->n20C = 0;
    return pArg1;
}
