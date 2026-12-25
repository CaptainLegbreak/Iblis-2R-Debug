// The code of 0x000000014527E270 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_14524D0E0;
struct Object_145235560;
struct Object_145235560
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001493B14B8[];   // 0x00000001493B14B8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014524D0E0(Object_14524D0E0*);   // 0x000000014524D0E0

// 0x0000000145235560
void* sub_0000000145235560(Object_145235560* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493B14B8;
    void* pLocal1 = sub_0000000140335550((void*)32, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 32);
    sub_000000014524D0E0((Object_14524D0E0*)pLocal1);
    return pArg1;
}
