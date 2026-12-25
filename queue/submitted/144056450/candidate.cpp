// The code of 0x0000000144FBDEA0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_144056450;
struct Object_144056450
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001489F96A8[];   // 0x00000001489F96A8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014405C090(void*);   // 0x000000014405C090
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000144056450
void* sub_0000000144056450(Object_144056450* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001489F96A8;
    void* pLocal1 = sub_0000000140335550((void*)0x100, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 0x100);
    sub_000000014405C090(pLocal1);
    return pArg1;
}
