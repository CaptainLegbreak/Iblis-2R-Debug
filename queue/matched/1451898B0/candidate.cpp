// The code of 0x000000014527E270 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_145192690;
struct Object_1451898B0;
struct Object_1451898B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001493953F0[];   // 0x00000001493953F0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000145192690(void*);   // 0x0000000145192690

// 0x00000001451898B0
void* sub_00000001451898B0(Object_1451898B0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493953F0;
    void* pLocal1 = sub_0000000140335550((void*)0x108, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 0x108);
    sub_0000000145192690((Object_145192690*)pLocal1);
    return pArg1;
}
