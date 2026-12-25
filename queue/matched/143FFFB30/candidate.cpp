// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415B5BF0;
struct Object_143FFFB30;
struct Object_143FFFB30
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x7];
    void* p170;                         // 0x170
};

extern char g_00000001489E23B0[];   // 0x00000001489E23B0
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143FFFB30
void* sub_0000000143FFFB30(Object_143FFFB30* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489E23B0;
    __stosb((unsigned char*)(&pArg1->n168), 0, 8);
    pArg1->p170 = 0;
    return pArg1;
}
