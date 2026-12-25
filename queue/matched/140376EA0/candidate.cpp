// The code of 0x0000000140937150 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_140385920;
struct Object_140376EA0;
struct Object_140376EA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000145BCF978[];   // 0x0000000145BCF978
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140385920(Object_140385920*);   // 0x0000000140385920

// 0x0000000140376EA0
void* sub_0000000140376EA0(Object_140376EA0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145BCF978;
    void* pLocal1 = sub_0000000140335550((void*)8, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 8);
    sub_0000000140385920((Object_140385920*)pLocal1);
    return pArg1;
}
