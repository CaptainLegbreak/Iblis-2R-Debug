// The code of 0x00000001414A8DF0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_142C97800;
struct Object_142BAED90;
struct Object_142BAED90
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001479C0400[];   // 0x00000001479C0400
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142C97800(Object_142C97800*);   // 0x0000000142C97800

// 0x0000000142BAED90
void* sub_0000000142BAED90(Object_142BAED90* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001479C0400;
    void* pLocal1 = sub_0000000140335550((void*)64, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 64);
    sub_0000000142C97800((Object_142C97800*)pLocal1);
    return pArg1;
}
