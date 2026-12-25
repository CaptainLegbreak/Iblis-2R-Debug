// The code of 0x00000001414A8DF0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_142AD7270;
struct Object_142ABBCB0;
struct Object_142ABBCB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000148175038[];   // 0x0000000148175038
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142AD7270(Object_142AD7270*);   // 0x0000000142AD7270

// 0x0000000142ABBCB0
void* sub_0000000142ABBCB0(Object_142ABBCB0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000148175038;
    void* pLocal1 = sub_0000000140335550((void*)0x320, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 0x320);
    sub_0000000142AD7270((Object_142AD7270*)pLocal1);
    return pArg1;
}
