// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140345250;
struct Object_145189840;
struct Object_145189840
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001493954E0[];   // 0x00000001493954E0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250

// 0x0000000145189840
void* sub_0000000145189840(Object_145189840* pArg1)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_00000001493954E0;
    void* pLocal1 = sub_0000000140335550((void*)80, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 80);
    return pArg1;
}
