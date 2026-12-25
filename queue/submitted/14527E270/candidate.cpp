// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145281780;
struct Object_14527E270;
struct Object_14527E270
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001493B8040[];   // 0x00000001493B8040
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000145281780(Object_145281780*);   // 0x0000000145281780

// 0x000000014527E270
void* sub_000000014527E270(Object_14527E270* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493B8040;
    void* pLocal1 = sub_0000000140335550((void*)648, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 648);
    sub_0000000145281780((Object_145281780*)pLocal1);
    return pArg1;
}
