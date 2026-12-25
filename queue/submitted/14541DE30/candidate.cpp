// The code of 0x000000014527E270 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1452DA820;
struct Object_14541DE30;
struct Object_14541DE30
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001494208F0[];   // 0x00000001494208F0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001452DA820(void*);   // 0x00000001452DA820

// 0x000000014541DE30
void* sub_000000014541DE30(Object_14541DE30* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001494208F0;
    void* pLocal1 = sub_0000000140335550((void*)56, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 56);
    sub_00000001452DA820((Object_1452DA820*)pLocal1);
    return pArg1;
}
