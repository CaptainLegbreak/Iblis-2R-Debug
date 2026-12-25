// The code of 0x00000001414A8DF0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_141575120;
struct Object_14156DCB0;
struct Object_14156DCB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000145F96360[];   // 0x0000000145F96360
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141575120(Object_141575120*);   // 0x0000000141575120

// 0x000000014156DCB0
void* sub_000000014156DCB0(Object_14156DCB0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145F96360;
    void* pLocal1 = sub_0000000140335550((void*)0x98, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 0x98);
    sub_0000000141575120((Object_141575120*)pLocal1);
    return pArg1;
}
