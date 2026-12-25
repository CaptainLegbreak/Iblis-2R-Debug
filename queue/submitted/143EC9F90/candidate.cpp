// The code of 0x0000000144FBDEA0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_143EC9F90;
struct Object_143EC9F90
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001489B0E08[];   // 0x00000001489B0E08
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143ECAA80(void*);   // 0x0000000143ECAA80
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143EC9F90
void* sub_0000000143EC9F90(Object_143EC9F90* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001489B0E08;
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 24);
    sub_0000000143ECAA80(pLocal1);
    return pArg1;
}
