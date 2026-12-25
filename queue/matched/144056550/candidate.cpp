// The code of 0x0000000144FBDEA0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_144056550;
struct Object_144056550
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001489F9608[];   // 0x00000001489F9608
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014405C300(void*);   // 0x000000014405C300
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000144056550
void* sub_0000000144056550(Object_144056550* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001489F9608;
    void* pLocal1 = sub_0000000140335550((void*)0x90, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 0x90);
    sub_000000014405C300(pLocal1);
    return pArg1;
}
