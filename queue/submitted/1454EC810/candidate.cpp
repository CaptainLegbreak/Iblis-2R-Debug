// The code of 0x000000014527E270 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1454F6090;
struct Object_1454EC810;
struct Object_1454EC810
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001494304C0[];   // 0x00000001494304C0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001454F6090(Object_1454F6090*);   // 0x00000001454F6090

// 0x00000001454EC810
void* sub_00000001454EC810(Object_1454EC810* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494304C0;
    void* pLocal1 = sub_0000000140335550((void*)0x48, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 0x48);
    sub_00000001454F6090((Object_1454F6090*)pLocal1);
    return pArg1;
}
