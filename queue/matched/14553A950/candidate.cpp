// The code of 0x000000014527E270 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_145225150;
struct Object_14553A950;
struct Object_14553A950
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149435AB0[];   // 0x0000000149435AB0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000145225150(void*);   // 0x0000000145225150

// 0x000000014553A950
void* sub_000000014553A950(Object_14553A950* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149435AB0;
    void* pLocal1 = sub_0000000140335550((void*)0x78, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 0x78);
    sub_0000000145225150((Object_145225150*)pLocal1);
    return pArg1;
}
