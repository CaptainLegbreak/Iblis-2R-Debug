// The code of 0x000000014527E270 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_145322AD0;
struct Object_14531F940;
struct Object_14531F940
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001493CFB00[];   // 0x00000001493CFB00
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000145322AD0(Object_145322AD0*);   // 0x0000000145322AD0

// 0x000000014531F940
void* sub_000000014531F940(Object_14531F940* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493CFB00;
    void* pLocal1 = sub_0000000140335550((void*)0x80, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 0x80);
    sub_0000000145322AD0((Object_145322AD0*)pLocal1);
    return pArg1;
}
