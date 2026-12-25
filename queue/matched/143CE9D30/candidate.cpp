// The code of 0x0000000144FBDEA0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_143CE9D30;
struct Object_143CE9D30
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001485EB410[];   // 0x00000001485EB410
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CF5000(void*);   // 0x0000000143CF5000
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143CE9D30
void* sub_0000000143CE9D30(Object_143CE9D30* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001485EB410;
    void* pLocal1 = sub_0000000140335550((void*)0x60, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 0x60);
    sub_0000000143CF5000(pLocal1);
    return pArg1;
}
