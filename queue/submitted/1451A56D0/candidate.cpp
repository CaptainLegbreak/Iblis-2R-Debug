// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140345250;
struct Object_1451A56D0;
struct Object_1451A56D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001493971A0[];   // 0x00000001493971A0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250

// 0x00000001451A56D0
void* sub_00000001451A56D0(Object_1451A56D0* pArg1)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001493971A0;
    void* pLocal1 = (void*)1;
    void* pLocal2 = sub_0000000140335550(pLocal1, &pArg1->n10);
    __stosb((unsigned char*)pLocal2, 0, (unsigned long long)pLocal1);
    return pArg1;
}
